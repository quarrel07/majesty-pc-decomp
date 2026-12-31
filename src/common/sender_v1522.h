// Two classes of the program's whose tables are not in the files that take these functions of theirs: the places in the table are the program's (FITTED).
#ifndef SENDER_V1522_H
#define SENDER_V1522_H
#define SLOTS8_v1522(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7();
struct Sender_v1522 {
    SLOTS8_v1522(a) SLOTS8_v1522(b) SLOTS8_v1522(c) SLOTS8_v1522(d)
    virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6();
    virtual int Send(int message, int a, int b);        // 9ch
};
struct Control_v1522 {
    SLOTS8_v1522(a) SLOTS8_v1522(b) SLOTS8_v1522(c)
    virtual void d0();
    virtual int SendTo(int id, int message, int a, const void *b);      // 64h
};
#undef SLOTS8_v1522
#endif
