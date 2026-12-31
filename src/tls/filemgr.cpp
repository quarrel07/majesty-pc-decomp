#include "rw/filemgr.h"
#include "rw/rwerr.h"
#include "rw/message.h"
#include "rw/rwfile.h"
#include "rw/toolerr.h"
#include <iostream>

const int oldNodeOrder = 10;
const int newNodeOrder = 32;
const unsigned short oldMagic = 0x1234;
const unsigned short newMagic = 0x1235;

/* One block of the list of free pieces of the file, as it stands in the file: up to 10 pieces, in order. */
struct RWOldNode
{
  unsigned short magic_;
  RWoffset offsets_[oldNodeOrder];
  RWspace sizes_[oldNodeOrder];
  int entries_;
  RWoffset next_;

  void initialize(RWoffset next);
  RWoffset allocate(RWspace&);
  RWBoolean deallocate(RWoffset, RWspace);
  void piecesLumpCombineJoin(int);
  void slideLeft(int);
  void slideRight(int);
};

/* One block of the list of free pieces of the file, as it stands in the file: up to 32 pieces, in order. */
struct RWNewNode
{
  unsigned short magic_;
  RWoffset offsets_[newNodeOrder];
  RWspace sizes_[newNodeOrder];
  int entries_;
  RWoffset next_;

  void initialize(RWoffset next);
  RWoffset allocate(RWspace&);
  RWBoolean deallocate(RWoffset, RWspace);
  void piecesLumpCombineJoin(int);
  void slideLeft(int);
  void slideRight(int);
};

/* Keeps the list of free pieces of a file. */
class RWListManager
{
public:
  virtual void firstplace();
  RWListManager(RWFileManager* fm) : filemgr_(fm) { }
  virtual ~RWListManager() { }
  virtual RWoffset allocate(RWspace) = 0;
  virtual void deallocate(RWoffset) = 0;

protected:
  RWFileManager* filemgr_;
  RWoffset offset_;             // of the block that is in memory

  RWoffset rootOffset() const { return filemgr_->rootOffset(); }
  RWoffset allocateAtEnd(RWspace s) { return filemgr_->allocateAtEnd(s); }
  RWBoolean isRootNode() const { return offset_ == filemgr_->rootOffset(); }
  void readErr() { filemgr_->readErr(); }
  void seekErr() { filemgr_->seekErr(); }
  void writeErr() { filemgr_->writeErr(); }
  RWBoolean deallocateFromEnd(RWoffset off, RWspace s) { return filemgr_->deallocateFromEnd(off, s); }
};

/* For files that an older release of the library has written. */
class RWOldListManager : public RWListManager
{
public:
  RWOldListManager(RWFileManager*, RWBoolean create);
  virtual RWoffset allocate(RWspace);
  virtual void deallocate(RWoffset);

private:
  RWOldNode node_;

  RWBoolean advance(RWoffset start);
  RWBoolean readNode(RWoffset);
  void writeNode();
  void deleteNode();
  void writeHeader(RWoffset, size_t);
  size_t readHeader(RWoffset);
  void addToFreeList(RWoffset, size_t);
  void extendFreeList(RWoffset, size_t);
  RWBoolean advance() { return readNode(node_.next_); }
};

class RWNewListManager : public RWListManager
{
public:
  RWNewListManager(RWFileManager*, RWBoolean create);
  virtual RWoffset allocate(RWspace);
  virtual void deallocate(RWoffset);

private:
  RWNewNode node_;

  RWBoolean advance(RWoffset start);
  RWBoolean readNode(RWoffset);
  void writeNode();
  void deleteNode();
  void writeHeader(RWoffset, RWspace);
  RWspace readHeader(RWoffset);
  void addToFreeList(RWoffset, RWspace);
  void extendFreeList(RWoffset, RWspace);
  RWBoolean advance() { return readNode(node_.next_); }
};

RWoffset RWOldNode::allocate(RWspace& amt)
{
  RWoffset off = RWNIL;
  for (int iN = 0; iN < entries_; iN++) {
    if (sizes_[iN] >= amt) {
      off = offsets_[iN];
      sizes_[iN] -= amt;
      if (sizes_[iN] < 2*sizeof(RWspace)) {
        amt += sizes_[iN];
        sizes_[iN] = 0;
        slideLeft(iN);
        entries_--;
      } else offsets_[iN] += amt;
      break;
    }
  }
  return off;
}

RWBoolean RWOldNode::deallocate(RWoffset off, RWspace amt)
{
  for (int i = 0; i < entries_; i++) {
    if (off == offsets_[i] + sizes_[i]) {
      sizes_[i] += amt;
      piecesLumpCombineJoin(i);
      return TRUE;
    }
    if (off + amt == offsets_[i]) {
      offsets_[i] = off;
      sizes_[i] += amt;
      return TRUE;
    }
  }
  if (entries_ < oldNodeOrder) {
    for (int j = 0; j < entries_; j++) {
      if (off < offsets_[j]) break;
    }
    slideRight(j);
    sizes_[j] = amt;
    offsets_[j] = off;
    entries_++;
    return TRUE;
  }
  return FALSE;
}

void RWOldNode::piecesLumpCombineJoin(int i)
{
  if (i < entries_ - 1 && offsets_[i] + sizes_[i] == offsets_[i+1]) {
    sizes_[i] += sizes_[i+1];
    slideLeft(i + 1);
    entries_--;
  }
}

void RWOldNode::initialize(RWoffset next)
{
  next_ = next;
  entries_ = 0;
  magic_ = oldMagic;
  for (int i = 0; i < oldNodeOrder; i++) {
    offsets_[i] = 0;
    sizes_[i] = 0;
  }
}

void RWOldNode::slideLeft(int i)
{
  for (int j = i + 1; j < entries_; j++) {
    sizes_[j-1] = sizes_[j];
    offsets_[j-1] = offsets_[j];
  }
}

void RWOldNode::slideRight(int i)
{
#line 299
  RWPRECONDITION(entries_<oldNodeOrder);
  if (i >= entries_) return;
  for (int j = entries_ - 1; j >= i; j--) {
    sizes_[j+1] = sizes_[j];
    offsets_[j+1] = offsets_[j];
  }
}

RWoffset RWNewNode::allocate(RWspace& amt)
{
  RWoffset off = RWNIL;
  for (int iN = 0; iN < entries_; iN++) {
    if (sizes_[iN] >= amt) {
      off = offsets_[iN];
      sizes_[iN] -= amt;
      if (sizes_[iN] < 2*sizeof(RWspace)) {
        amt += sizes_[iN];
        sizes_[iN] = 0;
        slideLeft(iN);
        entries_--;
      } else offsets_[iN] += amt;
      break;
    }
  }
  return off;
}

RWBoolean RWNewNode::deallocate(RWoffset off, RWspace amt)
{
  for (int i = 0; i < entries_; i++) {
    if (off == offsets_[i] + sizes_[i]) {
      sizes_[i] += amt;
      piecesLumpCombineJoin(i);
      return TRUE;
    }
    if (off + amt == offsets_[i]) {
      offsets_[i] = off;
      sizes_[i] += amt;
      return TRUE;
    }
  }
  if (entries_ < newNodeOrder) {
    for (int j = 0; j < entries_; j++) {
      if (off < offsets_[j]) break;
    }
    slideRight(j);
    sizes_[j] = amt;
    offsets_[j] = off;
    entries_++;
    return TRUE;
  }
  return FALSE;
}

void RWNewNode::piecesLumpCombineJoin(int i)
{
  if (i < entries_ - 1 && offsets_[i] + sizes_[i] == offsets_[i+1]) {
    sizes_[i] += sizes_[i+1];
    slideLeft(i + 1);
    entries_--;
  }
}

void RWNewNode::initialize(RWoffset next)
{
  next_ = next;
  entries_ = 0;
  magic_ = newMagic;
  for (int i = 0; i < newNodeOrder; i++) {
    offsets_[i] = 0;
    sizes_[i] = 0;
  }
}

void RWNewNode::slideLeft(int i)
{
  for (int j = i + 1; j < entries_; j++) {
    sizes_[j-1] = sizes_[j];
    offsets_[j-1] = offsets_[j];
  }
}

void RWNewNode::slideRight(int i)
{
#line 462
  RWPRECONDITION(entries_<newNodeOrder);
  if (i >= entries_) return;
  for (int j = entries_ - 1; j >= i; j--) {
    sizes_[j+1] = sizes_[j];
    offsets_[j+1] = offsets_[j];
  }
}

void RWListManager::firstplace() {}

RWOldListManager::RWOldListManager(RWFileManager* fm, RWBoolean create)
  : RWListManager(fm)
{
  if (create) {
    offset_ = rootOffset();
    node_.initialize(rootOffset());
    writeNode();
  } else readNode(rootOffset());
}

RWoffset RWOldListManager::allocate(RWspace request)
{
  RWspace amts = (request + sizeof(RWspace) + 3) & ~3;
  RWoffset off;
  RWoffset start = offset_;
  do {
    off = node_.allocate(amts);
    if (off != RWNIL) break;
  } while (advance(start));
  if (off == RWNIL) off = allocateAtEnd(amts);
  else if (node_.entries_ == 0 && (!isRootNode() || node_.next_ != rootOffset())) deleteNode();
  else writeNode();
  if (off != RWNIL) {
    writeHeader(off, amts);
    off += sizeof(RWspace);
  }
  return off;
}

RWBoolean RWOldListManager::advance(RWoffset start)
{
  if (node_.next_ == start) return FALSE;
  return readNode(node_.next_);
}

RWBoolean RWOldListManager::readNode(RWoffset off)
{
  offset_ = off;
  if (!filemgr_->SeekTo(off)) seekErr();
  if (!filemgr_->Read((char*)&node_, sizeof(node_))) readErr();
  if (node_.magic_ != oldMagic) RWTHROW(RWExternalErr(RWMessage(RWTOOL_MAGIC, node_.magic_, oldMagic)));
  return TRUE;
}

void RWOldListManager::writeNode()
{
  if (!filemgr_->SeekTo(offset_)) seekErr();
  if (!filemgr_->Write((const char*)&node_, sizeof(node_))) writeErr();
}

void RWOldListManager::deleteNode()
{
  RWoffset old;
  if (isRootNode()) {
    old = node_.next_;
    readNode(old);
    offset_ = rootOffset();
  } else {
    old = offset_;
    RWoffset next = node_.next_;
    readNode(rootOffset());
    while (node_.next_ != old) advance();
    node_.next_ = next;
  }
  writeNode();
  addToFreeList(old, sizeof(node_));
}

void RWOldListManager::writeHeader(RWoffset off, size_t amt)
{
  if (!filemgr_->SeekTo(off)) seekErr();
  if (!filemgr_->Write(amt)) writeErr();
}

void RWOldListManager::deallocate(RWoffset off)
{
  off -= sizeof(RWspace);
  RWspace amt = readHeader(off);
  addToFreeList(off, amt);
}

size_t RWOldListManager::readHeader(RWoffset off)
{
  size_t amt;
  if (!filemgr_->SeekTo(off)) seekErr();
  if (!filemgr_->Read(amt)) readErr();
  return amt;
}

void RWOldListManager::addToFreeList(RWoffset off, size_t amt)
{
  if (deallocateFromEnd(off, amt)) return;
  RWoffset start = offset_;
  do {
    if (node_.deallocate(off, amt)) {
      writeNode();
      return;
    }
  } while (advance(start));
  extendFreeList(off, amt);
}

void RWOldListManager::extendFreeList(RWoffset off, size_t amt)
{
  RWoffset where = allocate(sizeof(node_) - sizeof(RWspace));
  where -= sizeof(RWspace);
  RWoffset next = node_.next_;
  node_.next_ = where;
  writeNode();
  offset_ = where;
  node_.initialize(next);
#ifdef RWDEBUG
  RWBoolean result =
#endif
  node_.deallocate(off, amt);
#line 766
  RWPOSTCONDITION(result);
  writeNode();
}

RWNewListManager::RWNewListManager(RWFileManager* fm, RWBoolean create)
  : RWListManager(fm)
{
  if (create) {
    offset_ = rootOffset();
    node_.initialize(rootOffset());
    writeNode();
  } else readNode(rootOffset());
}

RWoffset RWNewListManager::allocate(RWspace request)
{
  RWspace amts = (request + sizeof(RWspace) + 3) & ~3;
  RWoffset off;
  RWoffset start = offset_;
  do {
    off = node_.allocate(amts);
    if (off != RWNIL) break;
  } while (advance(start));
  if (off == RWNIL) off = allocateAtEnd(amts);
  else if (node_.entries_ == 0 && (!isRootNode() || node_.next_ != rootOffset())) deleteNode();
  else writeNode();
  if (off != RWNIL) {
    writeHeader(off, amts);
    off += sizeof(RWspace);
  }
  return off;
}

RWBoolean RWNewListManager::advance(RWoffset start)
{
  if (node_.next_ == start) return FALSE;
  return readNode(node_.next_);
}

RWBoolean RWNewListManager::readNode(RWoffset off)
{
  offset_ = off;
  if (!filemgr_->SeekTo(off)) seekErr();
  if (!filemgr_->Read((char*)&node_, sizeof(node_))) readErr();
  if (node_.magic_ != newMagic) RWTHROW(RWExternalErr(RWMessage(RWTOOL_MAGIC, node_.magic_, newMagic)));
  return TRUE;
}

void RWNewListManager::writeNode()
{
  if (!filemgr_->SeekTo(offset_)) seekErr();
  if (!filemgr_->Write((const char*)&node_, sizeof(node_))) writeErr();
}

void RWNewListManager::deleteNode()
{
  RWoffset old;
  if (isRootNode()) {
    old = node_.next_;
    readNode(old);
    offset_ = rootOffset();
  } else {
    old = offset_;
    RWoffset next = node_.next_;
    readNode(rootOffset());
    while (node_.next_ != old) advance();
    node_.next_ = next;
  }
  writeNode();
  addToFreeList(old, sizeof(node_));
}

void RWNewListManager::writeHeader(RWoffset off, RWspace amt)
{
  if (!filemgr_->SeekTo(off)) seekErr();
  if (!filemgr_->Write(amt)) writeErr();
}

void RWNewListManager::deallocate(RWoffset off)
{
  off -= sizeof(RWspace);
  RWspace amt = readHeader(off);
  addToFreeList(off, amt);
}

RWspace RWNewListManager::readHeader(RWoffset off)
{
  RWspace amt;
  if (!filemgr_->SeekTo(off)) seekErr();
  if (!filemgr_->Read(amt)) readErr();
  return amt;
}

void RWNewListManager::addToFreeList(RWoffset off, RWspace amt)
{
  if (deallocateFromEnd(off, amt)) return;
  RWoffset start = offset_;
  do {
    if (node_.deallocate(off, amt)) {
      writeNode();
      return;
    }
  } while (advance(start));
  extendFreeList(off, amt);
}

void RWNewListManager::extendFreeList(RWoffset off, RWspace amt)
{
  RWoffset where = allocate(sizeof(node_) - sizeof(RWspace));
  where -= sizeof(RWspace);
  RWoffset next = node_.next_;
  node_.next_ = where;
  writeNode();
  offset_ = where;
  node_.initialize(next);
#ifdef RWDEBUG
  RWBoolean result =
#endif
  node_.deallocate(off, amt);
#line 1078
  RWPOSTCONDITION(result);
  writeNode();
}

RWFileManager::RWFileManager(const char* fname, const char* mode) : RWFile(fname, mode)
{
  filemgr_ = 0;
  startOfData_ = RWNIL;
  endOfData_ = RWNIL;
  if (isValid() && Exists()) {
    if (IsEmpty()) {
      startOfData_ = RWNIL;
      endOfData_ = rootOffset() + sizeof(RWNewNode);
      size_t nodeSize = sizeof(RWNewNode);
      if (!SeekToBegin()) seekErr();
      if (!Write(startOfData_) || !Write(endOfData_) || !Write(nodeSize)) writeErr();
      filemgr_ = new RWNewListManager(this, TRUE);
    } else {
      size_t nodeSize;
      if (!SeekToBegin()) seekErr();
      if (!Read(startOfData_) || !Read(endOfData_) || !Read(nodeSize)) readErr();
      if (nodeSize == sizeof(RWNewNode)) filemgr_ = new RWNewListManager(this, FALSE);
      else if (nodeSize == sizeof(RWOldNode)) filemgr_ = new RWOldListManager(this, FALSE);
      else RWTHROW(RWExternalErr(RWMessage(RWTOOL_FLIST, sizeof(RWNewNode), nodeSize)));
    }
  }
}

RWFileManager::~RWFileManager()
{
  delete filemgr_;
}

long RWFileManager::allocate(unsigned long ul)
{
#line 1215
  RWPRECONDITION(filemgr_ != 0);
  long offset = filemgr_->allocate(ul);
  if (startOfData_ == -1 && offset != -1) {
    startOfData_ = offset;
    if (!SeekToBegin()) seekErr();
    if (!Write(startOfData_)) writeErr();
  }
  return offset;
}

void RWFileManager::deallocate(long l)
{
#line 1231
  RWPRECONDITION(filemgr_ != 0);
  if (l == RWNIL || l == start()) return;
  filemgr_->deallocate(l);
}

long RWFileManager::allocateAtEnd(unsigned long ul)
{
  long offset = endOfData_;
  endOfData_ += ul;
  if (!SeekTo(4)) seekErr();
  if (!Write(endOfData_)) writeErr();
  return offset;
}

bool RWFileManager::deallocateFromEnd(long l, unsigned long ul)
{
  if (l + (RWoffset)ul >= endOfData_) {
    endOfData_ = l;
    if (!SeekTo(4)) seekErr();
    if (!Write(endOfData_)) writeErr();
    return 1;
  }
  return 0;
}

void RWFileManager::readErr()
{
  RWTHROW(RWFileErr(RWMessage(RWTOOL_READERR), GetStream(), RWFileErr::readErr));
}

void RWFileManager::seekErr()
{
  RWTHROW(RWFileErr(RWMessage(RWTOOL_SEEKERR), GetStream(), RWFileErr::seekErr));
}

void RWFileManager::writeErr()
{
  RWTHROW(RWFileErr(RWMessage(RWTOOL_WRITEERR), GetStream(), RWFileErr::writeErr));
}

long RWFileManager::rootOffset() const
{
  return 12;
}
