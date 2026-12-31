// A counted pointer to a message: the message and the count it shares with the other pointers (its functions: 0057cc10 to 0057cc90).
//
// A class template: the program holds one copy of its members for each kind of message, one for Message (004843e0, 0048d7c0,
// 0048d7e0, 0048d800) and one for MessageBundle (0048d8a0, 0048d8c0, 0048d8e0, 00491ec0), and they stand among the members of the other
// templates, behind the ordinary functions. The template's name is made up.
#ifndef MESSAGEPTR_H
#define MESSAGEPTR_H

class Message;
class MessageBundle;

class Member_0057cc60 {
public:
    Member_0057cc60();
    Member_0057cc60(const Member_0057cc60 &o);
    ~Member_0057cc60();
    bool FUN_0057cc80();
    bool FUN_0057cc90(const Member_0057cc60 &o);
    int m_00;
};

template <class T>
class MessagePtr {
public:
    MessagePtr() : m_00(0) {}
    MessagePtr(T *p) : m_00(p) {}
    MessagePtr(const MessagePtr &o) : m_00(o.m_00), m_04(o.m_04) {}
    ~MessagePtr()
    {
        if (m_04.FUN_0057cc80() && m_00)
            delete m_00;
    }
#if VERSION > 8
    T &operator*() const { return *m_00; }      // LIKELY: 155 of 2018 has a copy of it at 004c71d0, between the destructor and operator=
#endif
    MessagePtr &operator=(const MessagePtr &o)
    {
        if (m_04.FUN_0057cc90(o.m_04))
            delete m_00;
        m_00 = o.m_00;
        return *this;
    }
    T *operator->() const { return m_00; }
#if VERSION > 8
    T *Bundle() const { return m_00; }          // LIKELY
#endif
    T *m_00;
    Member_0057cc60 m_04;
};
typedef MessagePtr<Message> Class_004843e0;
typedef MessagePtr<MessageBundle> Class_0048d8e0;

#endif
