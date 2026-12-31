// One byte of a character, read through a template: 004f0460 stands among the templates of its object. Whose it is: NOT KNOWN; the name is ours.
#ifndef BYTE_V1522_H
#define BYTE_V1522_H
template <class T> struct Byte_v1522 {
    T Get() const { return m_00; }
    const Byte_v1522 *Me() const { if (0) Get(); return this; }
    const Byte_v1522 *Itself() const { if (0) Me(); return this; }
    T m_00;
};
#endif
