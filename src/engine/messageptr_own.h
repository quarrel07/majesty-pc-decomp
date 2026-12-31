// A header of its own: with this text in messageptr.h the functions of GSMessageManager.cpp and CreateBuildingMessage.cpp stand in another order in the older versions.
#ifndef MESSAGEPTR_OWN_H
#define MESSAGEPTR_OWN_H
// FITTED: in a few files the functions of the handle of a message stand in front of the text, as those of a class written out do, not behind it, as those of a template do:
// the order of these files' functions is the text's
template <>
class MessagePtr<Message> {
public:
    MessagePtr() : m_00(0) {}
    MessagePtr(Message *p) : m_00(p) {}
    MessagePtr(const MessagePtr &o) : m_00(o.m_00), m_04(o.m_04) {}
    ~MessagePtr()
    {
        if (m_04.FUN_0057cc80() && m_00)
            delete m_00;
    }
    MessagePtr &operator=(const MessagePtr &o)
    {
        if (m_04.FUN_0057cc90(o.m_04))
            delete m_00;
        m_00 = o.m_00;
        return *this;
    }
    Message *operator->() const { return m_00; }
    Message *m_00;
    Member_0057cc60 m_04;
};
#endif
