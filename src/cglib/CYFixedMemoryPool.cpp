// CL_FLAGS: /O2 /GX /Ob2 /YX
// AT v1512 0x0064c616 ??2@YAPAXI@Z
// AT v1512 0x0064d4b6 _free
// AT v1512 0x0064d59f _malloc
// AT v1512 0x00645bc0 ??3@YAXPAX@Z
// Pools of small things of one size: blocks that are cut into items, and a chain of the free ones.
#include "common/version.h"
#if VERSION > 8
#include "common/stdhead_v1522.h"
#endif
#if VERSION > 7
#include "common/angle.h"
#include <stdlib.h>
#include <list>
#include <vector>
#include <iostream>

class PoolBase_v1512_00580b70 {
public:
    PoolBase_v1512_00580b70() : m_04(0) {}
    // FUNCTION v1512 0x00580b70
    virtual ~PoolBase_v1512_00580b70() {}
    int m_04;
};

class Pool_v1512_00580ad0 : public PoolBase_v1512_00580b70 {
public:
    Pool_v1512_00580ad0(unsigned size, int count);
    virtual ~Pool_v1512_00580ad0();
    virtual void *Item(void *block, int i);
    virtual void *NewBlock();
    virtual void FreeBlock(void *block);
    bool FUN_v1512_00580c80();
    void *FUN_v1512_00580ea0();
    void FUN_v1512_00581090(void *item);
    bool FUN_v1512_00581100(void *item);
    bool FUN_v1512_00581110(void *item);
    unsigned m_08;                  // the size of an item
    int m_0c;                       // the items of a block
    std::vector<void *> m_10;       // the blocks
    void *m_20;                     // the first free item
    std::list<void *> m_24;
    bool m_30;
};

// Items of so many words.
class Pool_v1512_00581120 : public Pool_v1512_00580ad0 {
public:
    Pool_v1512_00581120(unsigned words, int count);
    virtual ~Pool_v1512_00581120();
    virtual void *NewBlock();
    virtual void FreeBlock(void *block);
    unsigned m_34;
};

// FUNCTION v1512 0x00580ad0
Pool_v1512_00580ad0::Pool_v1512_00580ad0(unsigned size, int count) : m_20(0), m_30(false)
{
    m_0c = count;
    m_08 = size < sizeof(void *) ? sizeof(void *) : size;
}

// FUNCTION v1512 0x00580bc0
Pool_v1512_00580ad0::~Pool_v1512_00580ad0()
{
    for (std::vector<void *>::iterator i = m_10.begin(); i != m_10.end(); ++i)
        FreeBlock(*i);
    m_20 = 0;
}

// Makes one block more.
// FUNCTION v1512 0x00580c80
bool Pool_v1512_00580ad0::FUN_v1512_00580c80()
{
    void *block = NewBlock();
    if (block) {
        void **item = (void **)Item(block, 0);
#if VERSION > 8
        int i = 1;
        int left = m_0c - i;
#else
        int left = m_0c - 1;
        int i = 1;
#endif
        while (left--) {
            void *next = Item(block, i);
            ++i;
            *item = next;
            item = (void **)next;
        }
        *item = m_20;
        m_20 = Item(block, 0);
        m_10.push_back(block);
        return true;
    }
    return false;
}

// FUNCTION v1512 0x00580ea0
void *Pool_v1512_00580ad0::FUN_v1512_00580ea0()
{
    void *item = m_20;
    if (item) {
        m_20 = *(void **)item;
        return item;
    }
    FUN_v1512_00580c80();
    item = m_20;
    if (item)
        m_20 = *(void **)item;
    return item;
}

// FUNCTION v1512 0x00581090
void Pool_v1512_00580ad0::FUN_v1512_00581090(void *item)
{
    if (item) {
        *(void **)item = m_20;
        m_20 = item;
    }
}

// FUNCTION v1512 0x005810b0
void *Pool_v1512_00580ad0::NewBlock()
{
    return malloc(m_08 * m_0c);
}

// FUNCTION v1512 0x005810d0
void Pool_v1512_00580ad0::FreeBlock(void *block)
{
    free(block);
}

// FUNCTION v1512 0x005810e0
void *Pool_v1512_00580ad0::Item(void *block, int i)
{
    return (char *)block + m_08 * i;
}

// FUNCTION v1512 0x00581100
bool Pool_v1512_00580ad0::FUN_v1512_00581100(void *item)
{
    return true;
}

// FUNCTION v1512 0x00581110
bool Pool_v1512_00580ad0::FUN_v1512_00581110(void *item)
{
    return false;
}

// FUNCTION v1512 0x00581120
Pool_v1512_00581120::Pool_v1512_00581120(unsigned words, int count) : Pool_v1512_00580ad0(words * sizeof(void *), count)
{
    m_34 = words;
}

// FUNCTION v1512 0x005811f0
Pool_v1512_00581120::~Pool_v1512_00581120()
{
    for (std::vector<void *>::iterator i = m_10.begin(); i != m_10.end(); ++i)
        FreeBlock(*i);
    m_10.clear();
}

// FUNCTION v1512 0x00581310
void *Pool_v1512_00581120::NewBlock()
{
    return malloc(m_08 * m_0c);
}

// FUNCTION v1512 0x00581330
void Pool_v1512_00581120::FreeBlock(void *block)
{
    free(block);
}
#endif
