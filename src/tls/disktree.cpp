#include "rw/disktree.h"
#include "rw/filemgr.h"
#include "rw/cacheman.h"
#include "rw/cstring.h"
#include "rw/rwerr.h"
#include "rw/message.h"
#include "rw/toolerr.h"

/* What a node holds: the numbers of sons, values and key letters that follow depend on the tree's order. */
struct NodeRef {
  unsigned counter;
  RWoffset sons[3];
  RWstoredValue items[2];
  char keys[4];
};

class RWExport RWDiskTreeNode {
friend class RWExport RWBTreeOnDisk;
private:
  RWBTreeOnDisk* tree_;
  NodeRef* node_;

  RWDiskTreeNode(size_t nbytes, RWBTreeOnDisk* tree);
  RWDiskTreeNode(size_t nbytes, RWBTreeOnDisk* tree, const char* key, RWstoredValue item);
  ~RWDiskTreeNode() { delete[] (char*)node_; }
  unsigned& counter();
  RWoffset& sons(int i);
  RWstoredValue& items(int i);
  char* keys(int i);
  unsigned counter() const;
  RWoffset sons(int i) const;
  RWstoredValue items(int i) const;
  char* keys(int i) const;
  int binarySearch(const char* key, RWdiskTreeCompare compare) const;
  void initialize();
  void insert(const char* key, RWstoredValue item, int at, RWoffset son);
};

inline unsigned& RWDiskTreeNode::counter()
{
  NodeRef* p = node_;
  return p->counter;
}

inline RWoffset& RWDiskTreeNode::sons(int i)
{
  NodeRef* p = node_;
  return p->sons[i];
}

inline RWstoredValue& RWDiskTreeNode::items(int i)
{
  size_t more = 2*tree_->baseInfo.order*sizeof(RWoffset) - 2*sizeof(RWoffset);
  NodeRef* p = node_;
  return (p->items + more/sizeof(RWoffset))[i];
}

inline char* RWDiskTreeNode::keys(int i)
{
  NodeRef* ref = node_;
  size_t more = 2*tree_->baseInfo.order*(sizeof(RWoffset) + sizeof(RWstoredValue)) - 2*(sizeof(RWoffset) + sizeof(RWstoredValue));
  return ref->keys + more + i*tree_->baseInfo.keylen;
}

inline unsigned RWDiskTreeNode::counter() const
{
  NodeRef* p = node_;
  return p->counter;
}

inline RWoffset RWDiskTreeNode::sons(int i) const
{
  NodeRef* p = node_;
  return p->sons[i];
}

inline RWstoredValue RWDiskTreeNode::items(int i) const
{
  size_t more = 2*tree_->baseInfo.order*sizeof(RWoffset) - 2*sizeof(RWoffset);
  NodeRef* p = node_;
  return (p->items + more/sizeof(RWoffset))[i];
}

inline char* RWDiskTreeNode::keys(int i) const
{
  NodeRef* ref = node_;
  size_t more = 2*tree_->baseInfo.order*(sizeof(RWoffset) + sizeof(RWstoredValue)) - 2*(sizeof(RWoffset) + sizeof(RWstoredValue));
  return ref->keys + more + i*tree_->baseInfo.keylen;
}

RWDiskTreeNode::RWDiskTreeNode(size_t nbytes, RWBTreeOnDisk* tree)
 : tree_(tree), node_((NodeRef*)new char[nbytes])
{
  initialize();
}

RWDiskTreeNode::RWDiskTreeNode(size_t n, RWBTreeOnDisk* bTreeOnDisk, const char* s, long l)
 : tree_(bTreeOnDisk), node_((NodeRef*)new char[n])
{
  initialize();
  if (bTreeOnDisk->ignoreNulls()) {
    memcpy(keys(0), s, tree_->baseInfo.keylen);
  } else {
    strncpy(keys(0), s, tree_->baseInfo.keylen);
  }
  items(0) = l;
  counter() = 1;
}

int RWDiskTreeNode::binarySearch(const char* s, int (*ap)(char const*, char const*, size_t)) const
{
  int x = tree_->baseInfo.keylen;
  int len = counter() - 1;
  if ((ap)(keys(0), s, x) >= 0) return 0;
  if ((ap)(keys(len), s, x) < 0) return counter();
  int i = 0;
  int count = len;
  int n;
  while (count - i > 1) {
    n = count + i >> 1;
    if ((ap)(keys(n), s, x) >= 0) {
      count = n;
    } else {
      i = n;
    }
  }
  return count;
}

void RWDiskTreeNode::initialize()
{
  counter() = 0;
  for (size_t i = 0; i <= tree_->baseInfo.order << 1; i++) {
    sons(i) = -1;
  }
}

void RWDiskTreeNode::insert(const char* s, long l, int i, long l2)
{
  for (int count = counter(); count > i; count--) {
    memcpy(keys(count), keys(count - 1), tree_->baseInfo.keylen);
    items(count) = items(count - 1);
    sons(count + 1) = sons(count);
  }
  if (tree_->ignoreNulls()) {
    memcpy(keys(i), s, tree_->baseInfo.keylen);
  } else {
    strncpy(keys(i), s, tree_->baseInfo.keylen);
  }
  items(i) = l;
  sons(i + 1) = l2;
  counter()++;
}

RWBTreeOnDisk::RWBTreeOnDisk(RWFileManager& mgr, size_t cacheBlocks, RWBTreeOnDisk::createMode omode, size_t keylen, bool ignoreNull, long start, RWBTreeOnDisk::styleMode smode, size_t order, size_t minorder)
{
  fmgr = &mgr;
  this->cacheBlocks = cacheBlocks;
  baseLoc = smode != 1 ? start : -1;
  if (smode == 1) {
    infoInit(RWNIL, keylen, order, minorder, ignoreNull);
    if (fmgr->start() == -1) {
      fmgr->allocate(4);
      writeInfo();
    }
  } else if (baseLoc == RWNIL && (omode == create || (baseLoc = fmgr->start()) == RWNIL)) {
    infoInit(512, keylen, order, minorder, ignoreNull);
    baseLoc = fmgr->allocate(40);
    writeInfo();
  }
  readInfo();
  if (baseInfo.cacheFlag != 512) {
    infoInit(RWNIL, keylen, order, minorder, ignoreNull);
    smode = (RWBTreeOnDisk::styleMode)1;
    baseLoc = -1;
    readInfo();
  }
  nodeRefSize = 2*baseInfo.order*(sizeof(RWoffset) + sizeof(RWstoredValue)) + baseInfo.keylen*(2*baseInfo.order) + 8;
  if (smode == 1 || !ignoreNulls()) {
    compareKeys = strncmp;
  } else {
    compareKeys = (RWdiskTreeCompare)memcmp;
  }
  startup();
}

RWBTreeOnDisk::~RWBTreeOnDisk()
{
  const char* mode = fmgr->Access();
  if (*mode != 'r' || strchr(mode, '+')) writeInfo();
  delete root;
  delete cmgr;
}

size_t RWBTreeOnDisk::cacheCount(size_t blocks)
{
  size_t old = cacheBlocks;
  if (blocks != cacheBlocks) {
    delete cmgr;
    cmgr = new RWCacheManager(fmgr, nodeRefSize, blocks);
    cacheBlocks = blocks;
  }
  return old;
}

void RWBTreeOnDisk::clear()
{
  if (isEmpty()) return;
  {
    RWDiskTreeNode diskTreeNode(nodeSize(), (RWBTreeOnDisk*)this);
    del(baseInfo.rootLoc, diskTreeNode);
    infoReInit();
    writeInfo();
    root->initialize();
  }
}

void countItemNode(const char*, RWstoredValue, void* x)
{
  (*(unsigned long*)x)++;
}

unsigned long RWBTreeOnDisk::entries() const
{
  unsigned long i;
  if (baseLoc == -1 && baseInfo.cacheFlag == -1) {
    i = 0;
    if (baseInfo.rootLoc != -1) ((RWBTreeOnDisk*)this)->applyToKeyAndValue(countItemNode, &i);
    ((RWBTreeOnDisk*)this)->baseInfo.entries = i;
    ((RWBTreeOnDisk*)this)->baseInfo.cacheFlag = 0;
  }
  return baseInfo.entries;
}

bool RWBTreeOnDisk::findKeyAndValue(const char* key, RWCString& str, long& l) const
{
  l = -1;
  long hold = baseInfo.rootLoc;
  RWDiskTreeNode diskTreeNodePtr(nodeSize(), (RWBTreeOnDisk*)this);
  size_t i;
  char* from;
  while (hold != -1) {
    readcache(hold, &diskTreeNodePtr);
    i = diskTreeNodePtr.binarySearch(key, compareKeys);
    if (i < diskTreeNodePtr.counter() && !(compareKeys)(key, diskTreeNodePtr.keys(i), baseInfo.keylen)) {
      l = diskTreeNodePtr.items(i);
      from = diskTreeNodePtr.keys(i);
      if (ignoreNulls()) {
        str = RWCString(from, baseInfo.keylen);
      } else {
        str = RWCString(from);
      }
      return 1;
    }
    hold = diskTreeNodePtr.sons(i);
  }
  return 0;
}

size_t RWBTreeOnDisk::height() const
{
  int i = 0;
  RWDiskTreeNode diskTreeNode(nodeSize(), (RWBTreeOnDisk*)this);
  long offset = baseInfo.rootLoc;
  while (offset != -1) {
    i++;
    readcache(offset, &diskTreeNode);
    offset = diskTreeNode.sons(0);
  }
  return i;
}

bool RWBTreeOnDisk::insertKeyAndValue(const char* key, long wNode)
{
  RWCString string2((char)0, baseInfo.keylen);
  RWDiskTreeNode diskTreeNodeNew(nodeSize(), (RWBTreeOnDisk*)this);
  long at = baseInfo.rootLoc;
  long offset;
  long start;
  RWBTreeOnDisk::retStatus retStatus4 = ins(key, wNode, at, at, diskTreeNodeNew, string2, offset, start);
  if (!retStatus4) {
    memcpy(root->keys(0), string2.data(), baseInfo.keylen);
    root->items(0) = offset;
    root->sons(0) = baseInfo.rootLoc;
    root->sons(1) = start;
    root->counter() = 1;
    baseInfo.rootLoc = fmgr->allocate(nodeRefSize);
    writecache(baseInfo.rootLoc, root);
    writeInfo();
  }
  baseInfo.entries += (retStatus4 != 2);
  return retStatus4 != 2;
}

bool RWBTreeOnDisk::removeKeyAndValue(const char* key, RWCString& retKey, long& retVal)
{
  RWBTreeOnDisk::retStatus retStatus = rem(key, baseInfo.rootLoc, retKey, retVal);
  if (!retStatus) {
    fmgr->deallocate(baseInfo.rootLoc);
    baseInfo.rootLoc = root->sons(0);
    writeInfo();
    if (baseInfo.rootLoc == -1) {
      root->initialize();
    } else {
      readcache(baseInfo.rootLoc, root);
    }
  }
  if (retStatus != 2) {
    baseInfo.entries--;
    return 1;
  }
  return 0;
}

bool RWBTreeOnDisk::replaceValue(const RWCString& key, long newval, long& oldVal)
{
  oldVal = -1;
  long offset = baseInfo.rootLoc;
  RWDiskTreeNode diskTreeNode(nodeSize(), (RWBTreeOnDisk*)this);
  size_t n;
  while (offset != -1) {
    readcache(offset, &diskTreeNode);
    n = diskTreeNode.binarySearch(key, compareKeys);
    if (n < diskTreeNode.counter() && !(compareKeys)(key, diskTreeNode.keys(n), baseInfo.keylen)) {
      oldVal = diskTreeNode.items(n);
      diskTreeNode.items(n) = newval;
      writecache(offset, &diskTreeNode);
      return 1;
    }
    offset = diskTreeNode.sons(n);
  }
  return 0;
}

RWdiskTreeCompare RWBTreeOnDisk::setComparison(RWdiskTreeCompare cf)
{
  RWdiskTreeCompare old = compareKeys;
  compareKeys = cf;
  return old;
}

void RWBTreeOnDisk::infoInit(long version, size_t keylen, size_t order, size_t minorder, bool ignoreNull)
{
  baseInfo.rootLoc = -1;
  baseInfo.extraLoc = -1;
  baseInfo.cacheFlag = version;
  baseInfo.entries = 0;
  baseInfo.keylen = keylen;
  baseInfo.order = order;
  baseInfo.minorder = minorder <= order ? minorder : order;
  baseInfo.reserved1 = -1;
  baseInfo.flags = (ignoreNull) != 0;
}

void RWBTreeOnDisk::infoReInit()
{
  baseInfo.rootLoc = -1;
  baseInfo.extraLoc = -1;
  baseInfo.entries = 0;
  baseInfo.cacheFlag = baseLoc == -1 ? 0 : baseInfo.cacheFlag;
}

void RWBTreeOnDisk::startup()
{
  cmgr = 0;
  root = 0;
  RW_TRYSTART
    cmgr = new RWCacheManager(fmgr, nodeRefSize, cacheBlocks);
    root = new RWDiskTreeNode(nodeRefSize, this);
    readRoot();
  RW_TRYEND(delete cmgr; delete root; root = 0)
}

void RWBTreeOnDisk::readInfo()
{
  if (baseLoc == -1) {
    if (!(fmgr->SeekTo(fmgr->start()))) RWTHROW(RWFileErr(RWMessage(RWTOOL_SEEKERR), fmgr->GetStream(), RWFileErr::seekErr));
    if (!fmgr->Read(baseInfo.rootLoc)) RWTHROW(RWFileErr(RWMessage(RWTOOL_READERR), fmgr->GetStream(), RWFileErr::readErr));
  } else {
    if (!fmgr->SeekTo(baseLoc)) RWTHROW(RWFileErr(RWMessage(RWTOOL_SEEKERR), fmgr->GetStream(), RWFileErr::seekErr));
    if (!fmgr->Read((char*)&baseInfo, sizeof(baseInfo))) RWTHROW(RWFileErr(RWMessage(RWTOOL_READERR), fmgr->GetStream(), RWFileErr::readErr));
  }
}

void RWBTreeOnDisk::writeInfo() const
{
  if (baseLoc == -1) {
    if (!(fmgr->SeekTo(fmgr->start()))) RWTHROW(RWFileErr(RWMessage(RWTOOL_SEEKERR), fmgr->GetStream(), RWFileErr::seekErr));
    if (!fmgr->Write(baseInfo.rootLoc)) RWTHROW(RWFileErr(RWMessage(RWTOOL_WRITEERR), fmgr->GetStream(), RWFileErr::writeErr));
  } else {
    if (!fmgr->SeekTo(baseLoc)) RWTHROW(RWFileErr(RWMessage(RWTOOL_SEEKERR), fmgr->GetStream(), RWFileErr::seekErr));
    if (!fmgr->Write((const char*)&baseInfo, sizeof(baseInfo))) RWTHROW(RWFileErr(RWMessage(RWTOOL_WRITEERR), fmgr->GetStream(), RWFileErr::writeErr));
  }
}

void RWBTreeOnDisk::apl(long l, void (*ap)(char const*, long, void*), void* x)
{
  RWDiskTreeNode diskTreeNode(nodeSize(), (RWBTreeOnDisk*)this);
  doApl(l, diskTreeNode, ap, x);
}

void RWBTreeOnDisk::doApl(long l, RWDiskTreeNode& wNode, void (*ap)(char const*, long, void*), void* x)
{
  size_t i;
  if (l != -1) {
    readcache(l, &wNode);
    for (i = 0; i < wNode.counter(); i++) {
      if (wNode.sons(i) != -1) {
        doApl(wNode.sons(i), wNode, ap, x);
        readcache(l, &wNode);
      }
      (ap)(wNode.keys(i), wNode.items(i), x);
    }
    doApl(wNode.sons(wNode.counter()), wNode, ap, x);
  }
}

void RWBTreeOnDisk::combineNodes(int i, long l, RWDiskTreeNode& wNode, long& l2)
{
  RWDiskTreeNode tempNode(nodeSize(), (RWBTreeOnDisk*)this);
  l2 = l;
  readcache(l2, &tempNode);
  RWCString stringOld(tempNode.keys(i), baseInfo.keylen);
  long hold = tempNode.items(i);
  long num = tempNode.sons(i + 1);
  long loc = tempNode.sons(i);
  for (size_t off = i; off < tempNode.counter() - 1; off++) {
    memcpy(tempNode.keys(off), tempNode.keys(off + 1), baseInfo.keylen);
    tempNode.items(off) = tempNode.items(off + 1);
    tempNode.sons(off + 1) = tempNode.sons(off + 2);
  }
  tempNode.counter()--;
  writecache(l2, &tempNode);
  readcache(loc, &tempNode);
#line 854
  RWPRECONDITION(tempNode.counter()+wNode.counter() < (2*baseInfo.order));
  memcpy(tempNode.keys(tempNode.counter()), stringOld.data(), baseInfo.keylen);
  tempNode.items(tempNode.counter()) = hold;
  size_t idx = ++tempNode.counter();
  for (off = 0; off < wNode.counter(); off++) {
    memcpy(tempNode.keys(idx + off), wNode.keys(off), baseInfo.keylen);
    tempNode.items(idx + off) = wNode.items(off);
    tempNode.sons(idx + off) = wNode.sons(off);
  }
  tempNode.sons(idx + wNode.counter()) = wNode.sons(wNode.counter());
  tempNode.counter() += wNode.counter();
  writecache(loc, &tempNode);
  fmgr->deallocate(num);
  readcache(l2, &wNode);
}

void RWBTreeOnDisk::del(long l, RWDiskTreeNode& wNode)
{
  size_t i;
  if (l != -1) {
    readcache(l, &wNode);
    if (wNode.sons(0) != -1) {
      for (i = 0; i < wNode.counter(); i++) {
        if (wNode.sons(i) != -1) {
          del(wNode.sons(i), wNode);
          readcache(l, &wNode);
        }
      }
      del(wNode.sons(wNode.counter()), wNode);
    }
    fmgr->deallocate(l);
  }
}

RWBTreeOnDisk::retStatus RWBTreeOnDisk::ins(const char* s, long l, long l2, long& workO, RWDiskTreeNode& wNode, RWCString& str, long& l3, long& l4)
{
  if (l2 == -1) {
    if (ignoreNulls()) {
      str = RWCString(s, baseInfo.keylen);
    } else {
      str = s;
    }
    str.capacity(baseInfo.keylen);
    l3 = l;
    l4 = -1;
    return (RWBTreeOnDisk::retStatus)0;
  }
  workO = l2;
  readcache(workO, &wNode);
  size_t i = wNode.binarySearch(s, compareKeys);
  if (i < wNode.counter() && !(compareKeys)(s, wNode.keys(i), baseInfo.keylen)) return (RWBTreeOnDisk::retStatus)2;
  long offset = wNode.sons(i);
  RWBTreeOnDisk::retStatus retStatus2 = ins(s, l, offset, workO, wNode, str, l3, l4);
  if (retStatus2) return retStatus2;
  if (offset != -1 || workO != l2) {
    workO = l2;
    readcache(workO, &wNode);
  }
  if (wNode.counter() < baseInfo.order << 1) {
    wNode.insert(str.data(), l3, i, l4);
    writecache(workO, &wNode);
    return (RWBTreeOnDisk::retStatus)1;
  }
#line 967
  RWPRECONDITION(workO != -1L);
  splitNode(i, workO, wNode, str, l3, l4);
  return (RWBTreeOnDisk::retStatus)0;
}

void RWBTreeOnDisk::moveItLeft(int i, long l, long& l2, RWDiskTreeNode& wNode)
{
  RWCString string3(wNode.keys(0), baseInfo.keylen);
  long hold = wNode.items(0);
  long at = wNode.sons(0);
#line 984
  RWPRECONDITION(wNode.counter() <= (2*baseInfo.order));
  for (size_t m = 0; m < wNode.counter() - 1; m++) {
    memcpy(wNode.keys(m), wNode.keys(m + 1), baseInfo.keylen);
    wNode.items(m) = wNode.items(m + 1);
    wNode.sons(m) = wNode.sons(m + 1);
  }
  wNode.sons(wNode.counter() - 1) = wNode.sons(wNode.counter());
  wNode.counter()--;
  writecache(l2, &wNode);
  l2 = l;
  readcache(l2, &wNode);
  RWCString stringOld(wNode.keys(i), baseInfo.keylen);
  memcpy(wNode.keys(i), string3.data(), baseInfo.keylen);
  long loc = wNode.items(i);
  wNode.items(i) = hold;
  writecache(l, &wNode);
  long num = wNode.sons(i);
  readcache(num, &wNode);
  wNode.insert(stringOld.data(), loc, wNode.counter(), at);
  writecache(num, &wNode);
  readcache(l2, &wNode);
}

void RWBTreeOnDisk::moveItRight(int i, long l, long& l2, RWDiskTreeNode& wNode)
{
  size_t nbytes = wNode.counter() - 1;
  RWCString string2(wNode.keys(nbytes), baseInfo.keylen);
  long offset = wNode.items(nbytes);
  long at = wNode.sons(nbytes + 1);
  wNode.counter()--;
  writecache(l2, &wNode);
  l2 = l;
  readcache(l2, &wNode);
  RWCString string1(wNode.keys(i - 1), baseInfo.keylen);
  memcpy(wNode.keys(i - 1), string2.data(), baseInfo.keylen);
  long num = wNode.items(i - 1);
  wNode.items(i - 1) = offset;
  writecache(l, &wNode);
  long start = wNode.sons(i);
  readcache(start, &wNode);
  wNode.insert(string1.data(), num, 0, wNode.sons(0));
  wNode.sons(0) = at;
  writecache(start, &wNode);
  readcache(l2, &wNode);
}

void RWBTreeOnDisk::readcache(long l, RWDiskTreeNode* diskTreeNode) const
{
  if (!cmgr->read(l, diskTreeNode->node_)) RWTHROW(RWFileErr(RWMessage(RWTOOL_READERR), fmgr->GetStream(), RWFileErr::readErr));
}

void RWBTreeOnDisk::writecache(long l, RWDiskTreeNode* diskTreeNode)
{
  if (!cmgr->write(l, diskTreeNode->node_)) RWTHROW(RWFileErr(RWMessage(RWTOOL_WRITEERR), fmgr->GetStream(), RWFileErr::writeErr));
}

void RWBTreeOnDisk::readRoot()
{
  if (baseInfo.rootLoc == RWNIL) return;
  readcache(baseInfo.rootLoc, root);
}

RWBTreeOnDisk::retStatus RWBTreeOnDisk::rem(const char* key, long start, RWCString& str, long& l)
{
  if (start == -1) return (RWBTreeOnDisk::retStatus)2;
  long hold = start;
  RWDiskTreeNode diskTreeNodeNext(nodeSize(), (RWBTreeOnDisk*)this);
  readcache(hold, &diskTreeNodeNext);
  size_t total = diskTreeNodeNext.binarySearch(key, compareKeys);
  RWBTreeOnDisk::retStatus retStatusH;
  char* src;
  int len;
  int j;
  if (total < diskTreeNodeNext.counter() && !(compareKeys)(key, diskTreeNodeNext.keys(total), baseInfo.keylen)) {
    if (diskTreeNodeNext.sons(0) != -1) {
      swapWithSuccessor(total++, hold, diskTreeNodeNext);
      retStatusH = rem(key, diskTreeNodeNext.sons(total), str, l);
    } else {
      l = diskTreeNodeNext.items(total);
      src = diskTreeNodeNext.keys(total);
      if (ignoreNulls()) {
        str = RWCString(src, baseInfo.keylen);
      } else {
        str = RWCString(src);
      }
      len = diskTreeNodeNext.counter() - 1;
      for (j = total; j < len; j++) {
        memcpy(diskTreeNodeNext.keys(j), diskTreeNodeNext.keys(j + 1), baseInfo.keylen);
        diskTreeNodeNext.items(j) = diskTreeNodeNext.items(j + 1);
        diskTreeNodeNext.sons(j) = diskTreeNodeNext.sons(j + 1);
      }
      diskTreeNodeNext.sons(len) = diskTreeNodeNext.sons(len + 1);
      diskTreeNodeNext.counter()--;
      writecache(hold, &diskTreeNodeNext);
      if (hold == baseInfo.rootLoc) return diskTreeNodeNext.counter() > 0 ? success : more;
      return diskTreeNodeNext.counter() < baseInfo.minorder ? more : success;
    }
  } else {
    if (diskTreeNodeNext.sons(total) == -1) return (RWBTreeOnDisk::retStatus)2;
    retStatusH = rem(key, diskTreeNodeNext.sons(total), str, l);
  }
  if (retStatusH) return retStatusH;
  readcache(start, &diskTreeNodeNext);
  return restoreNode(total, hold, diskTreeNodeNext);
}

RWBTreeOnDisk::retStatus RWBTreeOnDisk::restoreNode(int whichSon, long& l, RWDiskTreeNode& wNode)
{
  long offset = l;
  if (!whichSon) {
#line 1162
    RWPRECONDITION(wNode.sons(whichSon+1) != -1L);
    l = wNode.sons(whichSon + 1);
    readcache(l, &wNode);
    if (wNode.counter() > baseInfo.minorder) {
      moveItLeft(0, offset, l, wNode);
      return (RWBTreeOnDisk::retStatus)1;
    }
    combineNodes(whichSon, offset, wNode, l);
    if (l == baseInfo.rootLoc) return wNode.counter() > 0 ? success : more;
    return wNode.counter() < baseInfo.minorder ? more : success;
  }
  long here;
  if (wNode.counter() == whichSon) {
#line 1182
    RWPRECONDITION(wNode.sons(whichSon-1) != -1L);
    l = wNode.sons(whichSon - 1);
    here = wNode.sons(whichSon);
    readcache(l, &wNode);
    if (wNode.counter() > baseInfo.minorder) {
      moveItRight(whichSon, offset, l, wNode);
      return (RWBTreeOnDisk::retStatus)1;
    }
    l = here;
    readcache(l, &wNode);
    combineNodes(whichSon - 1, offset, wNode, l);
    if (l == baseInfo.rootLoc) return wNode.counter() > 0 ? success : more;
    return wNode.counter() < baseInfo.minorder ? more : success;
  }
#line 1205
  RWPRECONDITION(wNode.sons(whichSon-1) != -1L);
#line 1206
  RWPRECONDITION(wNode.sons(whichSon+1) != -1L);
  l = wNode.sons(whichSon - 1);
  long loc = wNode.sons(whichSon + 1);
  readcache(l, &wNode);
  if (wNode.counter() > baseInfo.minorder) {
    moveItRight(whichSon, offset, l, wNode);
    return (RWBTreeOnDisk::retStatus)1;
  }
  readcache(l = loc, &wNode);
  if (wNode.counter() > baseInfo.minorder) {
    moveItLeft(whichSon, offset, l, wNode);
    return (RWBTreeOnDisk::retStatus)1;
  }
  combineNodes(whichSon, offset, wNode, l);
  if (l == baseInfo.rootLoc) return wNode.counter() > 0 ? success : more;
  return wNode.counter() < baseInfo.minorder ? more : success;
}

void RWBTreeOnDisk::splitNode(int loc, long& l, RWDiskTreeNode& wNode, RWCString& str, long& l2, long& l3)
{
  RWDiskTreeNode diskTreeNode1(nodeRefSize, this);
  size_t i;
  long offset;
  long here;
  if (loc <= baseInfo.order) {
    for (i = 0; i < baseInfo.order; i++) {
      memcpy(diskTreeNode1.keys(i), wNode.keys(i + baseInfo.order), baseInfo.keylen);
      diskTreeNode1.items(i) = wNode.items(i + baseInfo.order);
      diskTreeNode1.sons(i) = wNode.sons(i + baseInfo.order);
    }
    diskTreeNode1.sons(baseInfo.order) = wNode.sons(baseInfo.order << 1);
    diskTreeNode1.counter() = baseInfo.order;
    wNode.counter() = baseInfo.order;
    if (loc < baseInfo.order) {
      wNode.insert(str.data(), l2, loc, l3);
      str = RWCString(wNode.keys(baseInfo.order), baseInfo.keylen);
      l2 = wNode.items(baseInfo.order);
      wNode.counter()--;
    } else {
      diskTreeNode1.sons(0) = l3;
    }
  } else {
    RWCString tmp(str);
    str = RWCString(wNode.keys(baseInfo.order), baseInfo.keylen);
    offset = l2;
    l2 = wNode.items(baseInfo.order);
    here = l3;
    for (size_t len = 0; len < baseInfo.order - 1; len++) {
      memcpy(diskTreeNode1.keys(len), wNode.keys(len + baseInfo.order + 1), baseInfo.keylen);
      diskTreeNode1.items(len) = wNode.items(len + baseInfo.order + 1);
      diskTreeNode1.sons(len) = wNode.sons(len + baseInfo.order + 1);
    }
    wNode.counter() = baseInfo.order;
    diskTreeNode1.sons(baseInfo.order - 1) = wNode.sons(baseInfo.order << 1);
    diskTreeNode1.counter() = baseInfo.order - 1;
    diskTreeNode1.insert(tmp.data(), offset, loc - baseInfo.order - 1, here);
  }
  l3 = fmgr->allocate(nodeRefSize);
  writecache(l3, &diskTreeNode1);
  writecache(l, &wNode);
}

void RWBTreeOnDisk::swapWithSuccessor(int i, long& l, RWDiskTreeNode& wNode)
{
  RWCString stringPtr(wNode.keys(i), baseInfo.keylen);
  long loc = wNode.items(i);
  long here = l;
  l = wNode.sons(i + 1);
  readcache(l, &wNode);
  while (wNode.sons(0) != -1) {
    l = wNode.sons(0);
    readcache(l, &wNode);
  }
  RWCString string(wNode.keys(0), baseInfo.keylen);
  memcpy(wNode.keys(0), stringPtr, baseInfo.keylen);
  long offset = wNode.items(0);
  wNode.items(0) = loc;
  writecache(l, &wNode);
  l = here;
  readcache(l, &wNode);
  memcpy(wNode.keys(i), string.data(), baseInfo.keylen);
  wNode.items(i) = offset;
  writecache(l, &wNode);
}
