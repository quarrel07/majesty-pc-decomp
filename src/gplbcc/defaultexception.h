// What is thrown for a mistake in a data file.
#ifndef GPLBCC_DEFAULTEXCEPTION_H
#define GPLBCC_DEFAULTEXCEPTION_H

class DefaultException {
public:
    DefaultException(const char *format, ...);
    virtual ~DefaultException();
    CYString Text();

    CYString m_04;                  // (stays empty)
};
#endif
