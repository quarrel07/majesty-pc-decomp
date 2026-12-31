#include "rw/bintree.h"
#include "rw/colclass.h"
#include "rw/collect.h"
#include "libcoll.h"

LIB_COLLECTABLE(RWBinaryTree, __RWBINARYTREE)
#include "rw/gqueue.h"

declare(RWGQueue, RWTreeNode)
declare(RWGQueue, RWCollectable)

RWBinaryTree::RWBinaryTree()
{
  root = 0;
}

RWBinaryTree::RWBinaryTree(const RWBinaryTree& other)
{
  root = 0;
  operator+=(other);
  balance();
}

RWBinaryTree::~RWBinaryTree()
{
  RWBinaryTree::clear();
}

void RWBinaryTree::operator=(const RWBinaryTree& other)
{
  RWBinaryTree::clear();
  operator+=(other);
  balance();
}

bool RWBinaryTree::operator==(const RWBinaryTree& bt) const
{
  return RWBinaryTree::entries() == bt.RWBinaryTree::entries() && operator<=(bt);
}

bool RWBinaryTree::operator<=(const RWBinaryTree& other) const
{
  RWBinaryTreeIterator it((RWBinaryTree&)other);
  RWBinaryTreeIterator iter(*this);
  RWCollectable* c;
  while ((c = iter()) != 0) {
    if (!it.findNext(c)) return 0;
  }
  return 1;
}

void RWBinaryTree::apply(RWapplyCollectable ap, void* x)
{
#line 149
  RWPRECONDITION2(ap!=0, "RWBinaryTree::apply(RWapplyCollectable, void*): " "nil function pointer");
  applyChildren(root, ap, x);
}

void RWBinaryTree::applyChildren(const RWTreeNode* node, RWapplyCollectable ap, void* x)
{
  if (node) {
    applyChildren(node->left, ap, x);
    (ap)(node->e, x);
    applyChildren(node->right, ap, x);
  }
}

void RWBinaryTree::balance()
{
  if (isEmpty()) return;
  RWTreeNodeRWGQueue treeQueue;
  RWTreeNodeRWGQueue dupQueue;
#ifdef RWDEBUG
  size_t count = entries();
#endif
  queueNodes(root, treeQueue, dupQueue);
#line 182
  RWPRECONDITION(count == treeQueue.entries() + dupQueue.entries());
#ifdef RWDEBUG
  size_t i = treeQueue.entries();
  int logcount = 0;
  do logcount++; while (i >>= 1);
#endif
  root = balanceChildren(treeQueue.entries(), treeQueue);
#line 188
  RWPRECONDITION(root == 0 || height() == logcount);
  if (!root) root = dupQueue.get();
  while (dupQueue.entries()) insertNode(root, dupQueue.get());
#line 195
  RWPRECONDITION(entries() == count);
}

RWTreeNode* RWBinaryTree::balanceChildren(size_t n, RWTreeNodeRWGQueue& queue)
{
  if (!n) return 0;
  size_t N = n - 1 >> 1;
  size_t count = n - N - 1;
  RWTreeNode* here = balanceChildren(N, queue);
  RWTreeNode* prev = queue.get();
  prev->left = here;
  prev->right = balanceChildren(count, queue);
  return prev;
}

void RWBinaryTree::clear()
{
  deleteChildren(root);
  root = 0;
}

void RWBinaryTree::deleteChildren(RWTreeNode* node)
{
  if (node) {
    deleteChildren(node->left);
    deleteChildren(node->right);
    delete node;
  }
}

size_t RWBinaryTree::entries() const
{
  size_t i = 0;
  countChildren(root, i);
  return i;
}

RWCollectable* RWBinaryTree::find(const RWCollectable* a) const
{
#line 241
  RWPRECONDITION2(a!=0, "RWBinaryTree::find(const RWCollectable*): nil pointer");
  RWTreeNode* node = root;
  int i;
  while (node) {
    i = -node->e->compareTo(a);
    if (!i) return node->e;
    node = i < 0 ? node->left : node->right;
  }
  return 0;
}

size_t RWBinaryTree::height() const
{
  if (root) return nodeHeight(root);
  return 0;
}

RWCollectable* RWBinaryTree::insert(RWCollectable* a)
{
#line 263
  RWPRECONDITION2(a!=0, "RWBinaryTree::insert(RWCollectable*): nil pointer");
  RWTreeNode* tn;
  RWTreeNode* node;
  int i;
  RWTreeNode* here;
  if (isEmpty()) {
    root = new RWTreeNode(a, 0, 0);
  } else {
    tn = root;
    do {
      node = tn;
      i = -tn->e->compareTo(a);
      tn = i < 0 ? tn->left : tn->right;
    } while (tn);
    here = new RWTreeNode(a, 0, 0);
    if (i < 0) {
      node->left = here;
    } else {
      node->right = here;
    }
  }
  return a;
}

void RWBinaryTree::insertNode(RWTreeNode* top, const RWTreeNode* node)
{
#line 292
  RWPRECONDITION(top!=0 && node != 0);
  RWTreeNode* p;
  int i;
  do {
    p = top;
    i = -top->e->compareTo(node->e);
    top = i < 0 ? top->left : top->right;
  } while (top);
  if (i < 0) {
    p->left = (RWTreeNode*)node;
  } else {
    p->right = (RWTreeNode*)node;
  }
}

bool RWBinaryTree::isEqual(const RWCollectable* a) const
{
#line 310
  RWPRECONDITION2(a!=0, "RWBinaryTree::isEqual(const RWCollectable*): nil pointer");
  if (a->isA() != RWBinaryTree::isA()) return 0;
  return operator==(*(const RWBinaryTree*)a);
}

void RWBinaryTree::levelApply(RWapplyCollectable ap, void* x)
{
  RWTreeNodeRWGQueue queue(root);
  RWTreeNode* node;
  while ((node = queue.get()) != 0) {
    if (node->left) queue.insert(node->left);
    if (node->right) queue.insert(node->right);
    (ap)(node->e, x);
  }
}

size_t RWBinaryTree::nodeHeight(RWTreeNode* node) const
{
  size_t n = 0;
  size_t i = 0;
  if (node->left) n = nodeHeight(node->left);
  if (node->right) i = nodeHeight(node->right);
  return n > i ? n + 1 : i + 1;
}

size_t RWBinaryTree::occurrencesOf(const RWCollectable* a) const
{
#line 341
  RWPRECONDITION2(a!=0, "RWBinaryTree::occurrencesOf(const RWCollectable*): nil pointer");
  size_t i = 0;
  RWTreeNode* node = root;
  int j;
  while (node) {
    j = -node->e->compareTo(a);
    if (j < 0) {
      node = node->left;
    } else {
      if (!j) i++;
      node = node->right;
    }
  }
  return i;
}

void RWBinaryTree::queueNodes(RWTreeNode* node, RWTreeNodeRWGQueue& uniq, RWTreeNodeRWGQueue& dupq)
{
#line 363
  RWPRECONDITION(0 != node);
  if (node->left) queueNodes(node->left, uniq, dupq);
  RWTreeNode* p = node->right;
  node->left = 0;
  node->right = 0;
  if (uniq.isEmpty() || uniq.last()->e->compareTo(node->e) != 0) uniq.append(node);
  else dupq.append(node);
  if (p) queueNodes(p, uniq, dupq);
}

RWCollectable* RWBinaryTree::remove(const RWCollectable* a)
{
#line 391
  RWPRECONDITION2(a!=0, "RWBinaryTree::remove(const RWCollectable*): nil pointer");
  RWTreeNode* node = 0;
  RWTreeNode* here = root;
  int i;
  while (here) {
    i = -here->e->compareTo(a);
    if (!i) return deleteNode(here, node);
    node = here;
    here = i < 0 ? here->left : here->right;
  }
  return 0;
}

RWCollectable* RWBinaryTree::deleteNode(RWTreeNode* victim, RWTreeNode* parent)
{
  RWTreeNode* node = victim;
  RWTreeNode* here;
  if (!victim->right) {
    victim = victim->left;
  } else if (!victim->right->left) {
    victim = victim->right;
    victim->left = node->left;
  } else {
    here = victim->right;
    while (here->left->left) {
      here = here->left;
    }
    victim = here->left;
    here->left = victim->right;
    victim->left = node->left;
    victim->right = node->right;
  }
  if (parent) {
    if (node->e->compareTo(parent->e) < 0) {
      parent->left = victim;
    } else {
      parent->right = victim;
    }
  } else {
    root = victim;
  }
  RWCollectable* c = node->e;
  delete node;
  return c;
}

RWBinaryTree RWCollection::asSortedCollection() const
{
  RWBinaryTree binaryTree;
  binaryTree += *this;
  return binaryTree;
}

RWTreeNode* RWBinaryTree::balanceChildren(size_t n, RWCollectableRWGQueue& queue)
{
  if (!n) return 0;
  size_t len = n - 1 >> 1;
  size_t i = n - len - 1;
  RWTreeNode* node = new RWTreeNode(0, 0, 0);
  node->left = balanceChildren(len, queue);
  node->e = queue.get();
  node->right = balanceChildren(i, queue);
  return node;
}

void RWBinaryTree::balanceUnique()
{
  RWCollectableRWGQueue queueNew;
  RWBinaryTreeIterator iter(*this);
  RWCollectable* obj;
  while ((obj = iter()) != 0) {
    queueNew.append(obj);
  }
  clear();
  size_t n = queueNew.entries();
  root = balanceChildren(n, queueNew);
}

void RWBinaryTree::countChildren(const RWTreeNode* node, size_t& n) const
{
  if (node) {
    countChildren(node->left, n);
    countChildren(node->right, n);
    n++;
  }
}
