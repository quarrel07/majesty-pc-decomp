// A file, its lexer, the buffer and the parser, one behind the other (run-time part of the parser generator, PCCTS).
#ifndef GPLBCC_PARSERBLACKBOX_H
#define GPLBCC_PARSERBLACKBOX_H
#include "gplbcc/antlr.h"

template <class Lexer, class Parser, class Token>
class ParserBlackBox {
    DLGFileInput *in;
    char *str;
    Lexer *lexer;
    Token *tok;
    ANTLRTokenBuffer *pipe;
    Parser *_parser;
    FILE *file;
public:
    ParserBlackBox()
    {
        in = 0;
        str = 0;
        lexer = 0;
        tok = 0;
        pipe = 0;
        _parser = 0;
        file = 0;
    }
    ~ParserBlackBox()
    {
        delete in;
        delete lexer;
        delete pipe;
        delete _parser;
        delete tok;
        delete str;
        if (file)
            fclose(file);
    }
    Parser *parser() { return _parser; }
    void Close()
    {
        delete in;
        delete lexer;
        delete pipe;
        delete _parser;
        delete tok;
        delete str;
        if (file)
            fclose(file);
        in = 0;
        lexer = 0;
        pipe = 0;
        _parser = 0;
        tok = 0;
        str = 0;
        file = 0;
    }
    bool Open(const char *name)
    {
        Close();
        FILE *f = fopen(name, "r");
        if (f == 0)
            return false;
        file = f;
        in = new DLGFileInput(f);
        lexer = new Lexer(in);
        pipe = new ANTLRTokenBuffer(lexer);
        tok = new Token;
        lexer->setToken(tok);
        _parser = new Parser(pipe);
        _parser->init();
        return true;
    }
};


#endif
