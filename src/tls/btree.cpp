#include "rw/btree.h"
#include "rw/collect.h"
#include "libcoll.h"

LIB_COLLECTABLE(RWBTree, __RWBTREE)

/* Two bytes that no code uses. */
char spareTree[2];

RWBTreeNode::RWBTreeNode(RWCollectable* a)
{
  initialize();
  key[0] = a;
  counter = 1;
}

RWBTreeNode::RWBTreeNode()
{
  initialize();
}

void RWBTreeNode::initialize()
{
  counter = 0;
  for (size_t i = 0; i < 100; i++) {
    next[i] = 0;
    key[i] = 0;
  }
  next[100] = 0;
}

size_t RWBTreeNode::binarySearch(const RWCollectable* a) const
{
  size_t len = counter - 1;
  if (key[0]->compareTo(a) >= 0) return 0;
  if (key[len]->compareTo(a) < 0) return counter;
  size_t i = 0;
  size_t count = len;
  size_t n;
  while (count - i > 1) {
    n = count + i >> 1;
    if (key[n]->compareTo(a) >= 0) {
      count = n;
    } else {
      i = n;
    }
  }
  return count;
}

bool RWBTreeNode::subSetOf(const RWBTree& val) const
{
  for (size_t i = 0; i < counter + 1; i++) {
    if (next[i] && !(next[i]->subSetOf(val))) return 0;
  }
  for (i = 0; i < counter; i++) {
    if (!val.contains(key[i])) return 0;
  }
  return 1;
}

RWBTree::RWBTree()
{
  root = 0;
  sizeHack = 0;
}

RWBTree::RWBTree(const RWBTree& other)
{
  root = 0;
  sizeHack = 0;
  operator+=(other);
}

RWBTree::~RWBTree()
{
  RWBTree::clear();
}

void RWBTree::operator=(const RWBTree& other)
{
  RWBTree::clear();
  operator+=(other);
}

bool RWBTree::operator<=(const RWBTree& bt) const
{
  if (root) return root->subSetOf(bt);
  return 1;
}

bool RWBTree::operator==(const RWBTree& bt) const
{
  return RWBTree::entries() == bt.RWBTree::entries() && operator<=(bt);
}

size_t RWBTree::height() const
{
  if (isEmpty()) return 0;
  size_t n = 1;
  RWBTreeNode* bTreeNode = root;
  while (bTreeNode->next[0]) {
    bTreeNode = bTreeNode->next[0];
    n++;
  }
  return n;
}

void RWBTree::apply(RWapplyCollectable ap, void* x)
{
  apl(root, ap, x);
}

void RWBTree::clear()
{
  del(root);
  root = 0;
  sizeHack = 0;
}

size_t RWBTree::entries() const
{
  return (size_t)sizeHack;
}

RWCollectable* RWBTree::find(const RWCollectable* a) const
{
  RWBTreeNode* bTreeNode = root;
  size_t n;
  while (bTreeNode) {
    n = bTreeNode->binarySearch(a);
    if (n < bTreeNode->counter && !bTreeNode->key[n]->compareTo(a)) return bTreeNode->key[n];
    bTreeNode = bTreeNode->next[n];
  }
  return 0;
}

RWCollectable* RWBTree::insert(RWCollectable* a)
{
  RWCollectable* c = 0;
  RWBTreeNode* bTreeNode = 0;
  int i = ins(a, root, c, bTreeNode);
  if (i == 1) {
    sizeHack++;
    return a;
  }
  if (i == 2) return c;
  RWBTreeNode* bTreeNodePrev = new RWBTreeNode(c);
  bTreeNodePrev->next[0] = root;
  bTreeNodePrev->next[1] = bTreeNode;
  root = bTreeNodePrev;
  sizeHack++;
  return a;
}

bool RWBTree::isEqual(const RWCollectable* a) const
{
  if (a->isA() != RWBTree::isA()) return 0;
  return operator==(*(const RWBTree*)a);
}

size_t RWBTree::occurrencesOf(const RWCollectable* a) const
{
  return find(a) != 0;
}

RWCollectable* RWBTree::remove(const RWCollectable* a)
{
  RWCollectable* c = 0;
  RWBTreeNode* bTreeNode;
  if (!rem(a, root, c)) {
    bTreeNode = root->next[0];
    delete root;
    root = bTreeNode;
  }
  return c;
}

void RWBTree::apl(RWBTreeNode* bTreeNode, RWapplyCollectable ap, void* x)
{
  size_t i;
  if (bTreeNode) {
    for (i = 0; i < bTreeNode->counter; i++) {
      apl(bTreeNode->next[i], ap, x);
      (ap)(bTreeNode->key[i], x);
    }
    apl(bTreeNode->next[bTreeNode->counter], ap, x);
  }
}

void RWBTree::del(RWBTreeNode* bTreeNode)
{
  size_t n;
  size_t i;
  if (bTreeNode) {
    n = bTreeNode->counter + 1;
    for (i = 0; i < n; i++) {
      del(bTreeNode->next[i]);
    }
    delete bTreeNode;
  }
}

int RWBTree::ins(RWCollectable* a, RWBTreeNode* bTreeNode, RWCollectable*& val, RWBTreeNode*& val2)
{
  if (!bTreeNode) {
    val2 = 0;
    val = a;
    return 0;
  }
  size_t count = bTreeNode->binarySearch(a);
  if (count < bTreeNode->counter && !bTreeNode->key[count]->compareTo(a)) {
    val = bTreeNode->key[count];
    return 2;
  }
  int j = ins(a, bTreeNode->next[count], val, val2);
  if (j) return j;
  size_t i;
  if (bTreeNode->counter < 100) {
    count = bTreeNode->binarySearch(val);
    for (i = bTreeNode->counter; i > count; i--) {
      bTreeNode->key[i] = bTreeNode->key[i - 1];
      bTreeNode->next[i + 1] = bTreeNode->next[i];
    }
    bTreeNode->key[count] = val;
    bTreeNode->next[count + 1] = val2;
    bTreeNode->counter++;
    return 1;
  }
  RWCollectable* c;
  RWBTreeNode* bTreeNodePrev;
  if (count == 100) {
    c = val;
    bTreeNodePrev = val2;
  } else {
    c = bTreeNode->key[99];
    bTreeNodePrev = bTreeNode->next[100];
    for (i = 99; i > count; i--) {
      bTreeNode->key[i] = bTreeNode->key[i - 1];
      bTreeNode->next[i + 1] = bTreeNode->next[i];
    }
    bTreeNode->key[count] = val;
    bTreeNode->next[count + 1] = val2;
  }
  val2 = new RWBTreeNode;
  val2->counter = 50;
  val = bTreeNode->key[50];
  bTreeNode->counter = 50;
  for (i = 0; i < 49; i++) {
    val2->key[i] = bTreeNode->key[i + 51];
    val2->next[i] = bTreeNode->next[i + 51];
  }
  val2->next[49] = bTreeNode->next[100];
  val2->key[49] = c;
  val2->next[50] = bTreeNodePrev;
  return 0;
}

int RWBTree::rem(const RWCollectable* a, RWBTreeNode* bTreeNode, RWCollectable*& val)
{
  if (!bTreeNode) return 2;
  size_t want = bTreeNode->binarySearch(a);
  size_t len;
  if (!bTreeNode->next[0]) {
    if (want == bTreeNode->counter || bTreeNode->key[want]->compareTo(a) > 0) return 2;
    val = bTreeNode->key[want];
    for (len = want + 1; len < bTreeNode->counter; len++) {
      bTreeNode->key[len - 1] = bTreeNode->key[len];
      bTreeNode->next[len] = bTreeNode->next[len + 1];
    }
    bTreeNode->counter--;
    sizeHack--;
    return !(bTreeNode->counter < (bTreeNode != root ? 50 : 1));
  }
  RWCollectable* xPtr = want < bTreeNode->counter ? bTreeNode->key[want] : 0;
  RWBTreeNode* bTreeNodeTmp = bTreeNode->next[want];
  size_t j = bTreeNodeTmp->counter;
  RWBTreeNode* xNew;
  size_t m;
  RWBTreeNode* xF;
  if (want < bTreeNode->counter && !xPtr->compareTo(a)) {
    xNew = bTreeNode->next[want];
    m = xNew->counter;
    while ((xF = xNew->next[m]) != 0) {
      xNew = xF;
      m = xNew->counter;
    }
    bTreeNode->key[want] = xNew->key[m - 1];
    xNew->key[m - 1] = xPtr;
    xPtr = bTreeNode->key[want];
  }
  int i = rem(a, bTreeNodeTmp, val);
  if (i) return i;
  RWBTreeNode* xPrev;
  if (want == bTreeNode->counter) {
    xPtr = bTreeNode->key[want - 1];
    bTreeNodeTmp = bTreeNode->next[want - 1];
    j = bTreeNodeTmp->counter;
    xPrev = bTreeNode->next[want];
  } else {
    xPrev = bTreeNode->next[want + 1];
  }
  size_t extra = xPrev->counter;
  size_t n;
  size_t left;
  size_t xNext;
  if (want == bTreeNode->counter) {
    xPrev->next[extra + 1] = xPrev->next[extra];
    for (n = extra; n > 0; n--) {
      xPrev->key[n] = xPrev->key[n - 1];
      xPrev->next[n] = xPrev->next[n - 1];
    }
    xPrev->counter++;
    xPrev->key[0] = xPtr;
    xPrev->next[0] = bTreeNodeTmp->next[j];
    bTreeNode->key[want - 1] = bTreeNodeTmp->key[j - 1];
    xPtr = bTreeNodeTmp->key[j - 1];
    bTreeNodeTmp->counter--;
    if (bTreeNodeTmp->counter >= 50) return 1;
  } else if (extra > 50) {
    bTreeNodeTmp->key[49] = xPtr;
    bTreeNodeTmp->next[50] = xPrev->next[0];
    bTreeNode->key[want] = xPrev->key[0];
    bTreeNodeTmp->counter++;
    xPrev->counter--;
    xNext = xPrev->counter;
    for (left = 0; left < xNext; left++) {
      xPrev->next[left] = xPrev->next[left + 1];
      xPrev->key[left] = xPrev->key[left + 1];
    }
    xPrev->next[xNext] = xPrev->next[xNext + 1];
    return 1;
  }
  bTreeNodeTmp->key[49] = xPtr;
  bTreeNodeTmp->next[50] = xPrev->next[0];
  for (size_t total = 0; total < 50; total++) {
    bTreeNodeTmp->next[total + 51] = xPrev->next[total + 1];
    bTreeNodeTmp->key[total + 50] = xPrev->key[total];
  }
  bTreeNodeTmp->counter = 100;
  delete xPrev;
  for (total = want + 1; total < bTreeNode->counter; total++) {
    bTreeNode->key[total - 1] = bTreeNode->key[total];
    bTreeNode->next[total] = bTreeNode->next[total + 1];
  }
  bTreeNode->counter--;
  return !(bTreeNode->counter < (bTreeNode != root ? 50 : 1));
}
