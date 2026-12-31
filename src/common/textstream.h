// The text stream the orders and the script's containers print themselves to: the C++ library's own ostream. In 1.5.2.28 the
// numbers go through the imported operators and the text through the one compiled into the program.
#ifndef TEXTSTREAM_H
#define TEXTSTREAM_H
#include <ostream>

class Class_005e5bcc : public std::ostream {
public:
    Class_005e5bcc &FUN_005e5bcc(const char *s) { return (Class_005e5bcc &)std::operator<<(*this, s); }
    Class_005e5bcc &FUN_005e59f7(int n) { return (Class_005e5bcc &)std::ostream::operator<<(n); }
    Class_005e5bcc &FUN_005e614d(long n) { return (Class_005e5bcc &)std::ostream::operator<<(n); }
    Class_005e5bcc &FUN_005e60a9(unsigned long n) { return (Class_005e5bcc &)std::ostream::operator<<(n); }
};

#endif
