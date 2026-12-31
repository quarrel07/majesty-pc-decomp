// The trees' base class with links to the next and to the first child.
// CL_FLAGS 1.5.2.28: /EHsc /Ob1
#include "common/version.h"
#if PROGRAM_OF_9 == 1
#include <stdarg.h>
#include "gplbcc/antlr.h"

// FUNCTION v901 0x00402010
void __cdecl ASTBase::link(ASTBase **_root, ASTBase **_sibling, ASTBase **_tail)
{
    if (*_sibling == 0)
        return;
    if (*_root == 0)
        *_root = *_sibling;
    else if (*_root != *_sibling)
        (*_root)->_down = *_sibling;
    if (*_tail == 0)
        *_tail = *_sibling;
    while ((*_tail)->_right != 0)
        *_tail = (*_tail)->_right;
}

// Makes this one a child.
// FUNCTION v901 0x00402060
void ASTBase::subchild(ASTBase **_root, ASTBase **_sibling, ASTBase **_tail)
{
    if (*_tail != 0)
        (*_tail)->_right = this;
    else {
        *_sibling = this;
        if (*_root != 0)
            (*_root)->_down = *_sibling;
    }
    *_tail = this;
    if (*_root == 0)
        *_root = *_sibling;
}

// Makes this one the root of what is there.
// FUNCTION v901 0x004020a0
void ASTBase::subroot(ASTBase **_root, ASTBase **_sibling, ASTBase **_tail)
{
    if (*_root != 0)
        if ((*_root)->_down == *_sibling)
            *_sibling = *_tail = *_root;
    *_root = this;
    (*_root)->_down = *_sibling;
}

// FUNCTION v901 0x004020d0
void ASTBase::preorder()
{
    ASTBase *tree = this;
    while (tree != 0) {
        if (tree->_down != 0)
            preorder_before_action();
        tree->preorder_action();
        if (tree->_down != 0) {
            tree->_down->preorder();
            preorder_after_action();
        }
        tree = tree->_right;
    }
}

// FUNCTION v901 0x00402120
void ASTBase::destroy()
{
    ASTBase *tree = this;
    while (tree != 0) {
        if (tree->_down != 0)
            tree->_down->destroy();
        ASTBase *old = tree;
        tree = tree->_right;
        delete old;
    }
}

// FUNCTION v901 0x00402150
ASTBase *__cdecl ASTBase::tmake(ASTBase *root, ...)
{
    va_list ap;
    ASTBase *child, *sibling = 0, *tail, *w;

    va_start(ap, root);
    if (root != 0)
        if (root->_down != 0)
            return 0;
    child = va_arg(ap, ASTBase *);
    while (child != 0) {
        for (w = child; w->_right != 0; w = w->_right)
            ;
        if (sibling == 0) {
            sibling = child;
            tail = w;
        } else {
            tail->_right = child;
            tail = w;
        }
        child = va_arg(ap, ASTBase *);
    }
    if (root == 0)
        root = sibling;
    else
        root->_down = sibling;
    va_end(ap);
    return root;
}

// FUNCTION v901 0x004021b0
ASTBase *ASTBase::dup()
{
    ASTBase *new_root = 0;
    if (this == 0)
        return 0;
    new_root = (ASTBase *)shallowCopy();
    if (this->_right != 0)
        new_root->_right = this->_right->dup();
    else
        new_root->_right = 0;
    if (this->_down != 0)
        new_root->_down = this->_down->dup();
    else
        new_root->_down = 0;
    return new_root;
}

// FUNCTION v901 0x00402210
ASTBase *ASTDoublyLinkedBase::dup()
{
    ASTDoublyLinkedBase *t;
    if (this == 0)
        return 0;
    t = (ASTDoublyLinkedBase *)shallowCopy();
    t->_left = t->_up = 0;
    t->_right = _right->dup();
    t->_down = _down->dup();
    if (t->_right != 0)
        ((ASTDoublyLinkedBase *)t->_right)->_left = t;
    if (t->_down != 0)
        ((ASTDoublyLinkedBase *)t->_down)->_up = t;
    return t;
}

// FUNCTION v901 0x00402270
void ASTDoublyLinkedBase::double_link(ASTBase *left, ASTBase *up)
{
    ASTDoublyLinkedBase *t = this;
    t->_left = left;
    t->_up = up;
    if (t->_down != 0)
        ((ASTDoublyLinkedBase *)t->_down)->double_link(0, t);
    if (t->_right != 0)
        ((ASTDoublyLinkedBase *)t->_right)->double_link(t, up);
}
#endif
