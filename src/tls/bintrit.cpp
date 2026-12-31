#include "rw/bintree.h"
#include "rw/collect.h"

RWBinaryTreeIterator::RWBinaryTreeIterator(const RWBinaryTree& val)
{
  tree = (RWBinaryTree*)&val;
  here = 0;
}

RWBinaryTreeIterator::~RWBinaryTreeIterator()
{
}

RWCollectable* RWBinaryTreeIterator::findNext(const RWCollectable* a)
{
#line 110
  RWPRECONDITION2(a!=0, "RWBinaryTreeIterator::findNext(const RWCollectable*): nil pointer");
  if (tree->isEmpty()) return 0;
  int i;
  if (!here) {
restart:
    stack.clear();
    here = tree->root;
    i = -here->e->compareTo(a);
    if (!i) return here->e;
  } else {
    i = -here->e->compareTo(a);
    if (i < 0) {
      reset();
      return 0;
    }
    if (i > 0) goto restart;
  }
  do {
    stack.push((RWTreeNode*)here);
    here = i < 0 ? here->left : here->right;
    if (!here) {
      reset();
      return 0;
    }
    i = -here->e->compareTo(a);
  } while (i);
  return here->e;
}

RWCollectable* RWBinaryTreeIterator::key() const
{
  return here ? here->e : 0;
}

RWCollectable* RWBinaryTreeIterator::operator()()
{
  if (tree->isEmpty()) return 0;
  const RWTreeNode* node;
  if (!here) {
    stack.clear();
    here = tree->root;
    descendLeft();
  } else if (here->right) {
    stack.push((RWTreeNode*)here);
    here = here->right;
    descendLeft();
  } else {
    do {
      node = here;
      here = stack.pop();
      if (!here) return 0;
    } while (here->right == node);
  }
  return here->e;
}

void RWBinaryTreeIterator::reset()
{
  stack.clear();
  here = 0;
}

void RWBinaryTreeIterator::descendLeft()
{
  while (here->left) {
    stack.push((RWTreeNode*)here);
    here = here->left;
  }
}
