// The root of the running game, read in the precompiled part of obj020.
#ifndef GAMEROOT_H
#define GAMEROOT_H

struct Base_006fa87c_04;
class Sub_006fa87c;
class Root_006fa87c {
public:
    virtual void v0();
    Base_006fa87c_04 *m_04;
    int m_08, m_0c;
    Sub_006fa87c *FUN_0054b030();
    Sub_006fa87c *FUN_00424840() { return (Sub_006fa87c *)m_04; }
    Sub_006fa87c *m_10;
};
#endif
