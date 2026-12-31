// The parser classes of the script compiler: the run-time part of a parser generator (PCCTS), as far as the program shows it.
// The names of the classes with virtual functions stand in the program; those of the other classes, of the functions and of the members follow the generator's published conventions (LIKELY).
#ifndef GPLBCC_ANTLR_H
#define GPLBCC_ANTLR_H
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <setjmp.h>

typedef int ANTLRTokenType;
typedef unsigned char SetWordType;
typedef char ANTLRChar;

class ANTLRAbstractToken {
public:
    virtual ~ANTLRAbstractToken() {}
    virtual ANTLRTokenType getType() const = 0;
    virtual void setType(ANTLRTokenType t) = 0;
    virtual int getLine() const = 0;
    virtual void setLine(int line) = 0;
    virtual ANTLRChar *getText() const = 0;
    virtual void setText(const ANTLRChar *) = 0;
    virtual ANTLRAbstractToken *makeToken(ANTLRTokenType tt, ANTLRChar *text, int line) = 0;
    virtual int nref() const { return 1; }
    virtual void ref() {}
    virtual void deref() {}
    virtual void panic(char *msg)
    {
        fprintf(stderr, "ANTLRAbstractToken panic: %s\n", msg);
        exit(1);
    }
};
typedef ANTLRAbstractToken *_ANTLRTokenPtr;

class ANTLRTokenStream {
public:
    virtual ANTLRAbstractToken *getToken() = 0;
};

class ANTLRTokenBuffer {
protected:
    ANTLRTokenStream *input;
    int buffer_size;
    int chunk_size;
    int num_markers;
    int k;
    _ANTLRTokenPtr *buffer;
    _ANTLRTokenPtr *tp;
    _ANTLRTokenPtr *last;
    _ANTLRTokenPtr *next;
    _ANTLRTokenPtr *end_of_buffer;
    _ANTLRTokenPtr *threshold;
    unsigned char _deleteTokens;

    void makeRoom();
    void extendBuffer();
public:
    ANTLRTokenBuffer(ANTLRTokenStream *in, int k = 1, int chksz = 50);
    virtual ANTLRAbstractToken *getANTLRToken() { return input->getToken(); }
    virtual ~ANTLRTokenBuffer();
    virtual _ANTLRTokenPtr getToken();
    virtual void rewind(int pos);
    virtual int mark();
    virtual _ANTLRTokenPtr bufferedToken(int i);
    virtual int bufferSize() { return buffer_size; }
    virtual int minTokens() { return k; }
    virtual void setMinTokens(int k_new) { k = k_new; }
    virtual void panic(char *msg) { exit(1); }
};

struct zzjmp_buf {
    jmp_buf setjmpBuf;
};

struct ANTLRParserState {
    zzjmp_buf guess_start;
    int guessing;
    int inf_labase;
    int inf_last;
    int dirty;
};

class ANTLRParser {
protected:
    static SetWordType bitmask[sizeof(SetWordType) * 8];
    static char eMsgBuffer[500];

    int LLk;
    int demand_look;
    ANTLRTokenType eofToken;
    int bsetsize;
    ANTLRTokenBuffer *inputTokens;
    zzjmp_buf guess_start;
    int guessing;
    int can_use_inf_look;
    int inf_lap;
    int inf_labase;
    int inf_last;
    int *_inf_line;
    ANTLRChar **token_tbl;
    int dirty;
    ANTLRTokenType *token_type;
    int lap;
    int labase;

    unsigned MODWORD(unsigned x) { return x & (sizeof(SetWordType) * 8 - 1); }
    unsigned DIVWORD(unsigned x) { return x >> 3; }
public:
    ANTLRParser(ANTLRTokenBuffer *, int k = 1, int use_inf_look = 0, int demand_look = 0, int bsetsize = 1);
    virtual void consume();
    virtual void tracein(char *r) { fprintf(stderr, "enter rule \"%s\"\n", r); }
    virtual void traceout(char *r) { fprintf(stderr, "exit rule \"%s\"\n", r); }
    virtual ~ANTLRParser();
    virtual void init();
    virtual void syn(_ANTLRTokenPtr tok, ANTLRChar *egroup, SetWordType *eset, ANTLRTokenType etok, int k);
    virtual void panic(char *msg);
    virtual int _setmatch_wdfltsig(SetWordType *tokensWanted, ANTLRTokenType tokenTypeOfSet, SetWordType *whatFollows);
    virtual int _match_wdfltsig(ANTLRTokenType tokenWanted, SetWordType *whatFollows);

    int LA(int i)
    {
        return demand_look ? token_type[(labase + i - 1) & (LLk - 1)] : token_type[(lap + i - 1) & (LLk - 1)];
    }
    _ANTLRTokenPtr LT(int i);
    void setEofToken(ANTLRTokenType t) { eofToken = t; }
    int guess(ANTLRParserState *);
    void saveState(ANTLRParserState *);
    void restoreState(ANTLRParserState *);
    void look(int);
    void prime_lookahead();
    int _match(ANTLRTokenType, ANTLRChar **, ANTLRTokenType *, _ANTLRTokenPtr *, SetWordType **);
    int _match_wsig(ANTLRTokenType);
    int _setmatch(SetWordType *, ANTLRChar **, ANTLRTokenType *, _ANTLRTokenPtr *, SetWordType **);
    int _setmatch_wsig(SetWordType *);
    void consumeUntil(SetWordType *st);
    void consumeUntilToken(int t);
    void resynch(SetWordType *wd, SetWordType mask);
    int set_el(ANTLRTokenType b, SetWordType *st);
    int set_deg(SetWordType *a);
    void edecode(SetWordType *a);
    void __cdecl FAIL(int k, ...);
    static char *__cdecl eMsgd(char *, int);
    static char *__cdecl eMsg(char *, char *);
    static char *__cdecl eMsg2(char *, char *, char *);
};

// The base of all trees.
class ScanAST {
public:
    int type() { return _token; }
    ScanAST *right() { return _right; }
    ScanAST *down() { return _down; }
    int labelNum() { return label_num; }
    ScanAST *_right;
    ScanAST *_down;
    int _token;
    int label_num;
};
struct StringLexer {
    int c;
    char *input;
    char *p;
    char text[50];
};
struct StringParser {
    int token;
    StringLexer *lexer;
    int num_labels;
};

class PCCTS_AST {
protected:
    static char *scan_token_tbl[];
    enum {
        __EOF = -1, __StopChar = -1, __LPAREN = 1, __RPAREN = 2, __PERCENT = 3, __INT = 4, __COLON = 5, __POUND = 6, __PERIOD = 7, MaxTreeStackDepth = 400
    };

    char *scan_token_str(int t);
    void stringlexer_init(StringLexer *scanner, char *input);
    void stringlexer_advance(StringLexer *scanner);
    int stringlexer_gettok(StringLexer *scanner);
    void stringparser_init(StringParser *, StringLexer *);
    ScanAST *stringparser_parse_scanast(char *templ, int *n);
    ScanAST *stringparser_parse_tree(StringParser *parser);
    ScanAST *stringparser_parse_element(StringParser *parser);
    void stringparser_match(StringParser *parser, int type);
    ScanAST *new_scan_node(int tok);
    void free_scan_node(ScanAST *t);
    int scanmatch(ScanAST *t, PCCTS_AST **labels[], int *n);
public:
    PCCTS_AST() {}
    virtual PCCTS_AST *deepCopyBushy();
    virtual ~PCCTS_AST() {}
    virtual PCCTS_AST *right() = 0;
    virtual PCCTS_AST *down() = 0;
    virtual void setRight(PCCTS_AST *t) = 0;
    virtual void setDown(PCCTS_AST *t) = 0;
    virtual int type() { return 0; }
    virtual void setType(int t) {}
    virtual PCCTS_AST *shallowCopy() { panic("no shallowCopy() defined"); return 0; }
    virtual int line() { return 0; }                // (the name of this and the next: LIKELY)
    virtual void setLine(int n) {}
    virtual PCCTS_AST *deepCopy();
    virtual void addChild(PCCTS_AST *t);
    virtual void lisp_action(void *file) {}
    virtual void lisp(void *file);
    virtual PCCTS_AST *ast_find_all(PCCTS_AST *t, PCCTS_AST **cursor);
    virtual int match(PCCTS_AST *u);
    virtual void insert_after(PCCTS_AST *b);
    virtual void append(PCCTS_AST *b);
    virtual PCCTS_AST *tail();
    virtual PCCTS_AST *bottom();
    virtual void tfree();
    virtual int nsiblings();
    virtual PCCTS_AST *sibling_index(int i);
    virtual void v901_60(PCCTS_AST *t) {}           // takes the other one's type, links and text over
    virtual void panic(char *err)
    {
        fprintf(stderr, "PCCTS_AST: %s\n", err);
        exit(1);
    }
    virtual void v901_68(int);

    static PCCTS_AST *__cdecl make(PCCTS_AST *rt, ...);
    static PCCTS_AST *__cdecl cut_between(PCCTS_AST *a, PCCTS_AST *b);
    int __cdecl ast_scan(char *templ, ...);
    void _push(PCCTS_AST **st, int *sp, PCCTS_AST *e);
    PCCTS_AST *_pop(PCCTS_AST **st, int *sp);
    int match_partial(PCCTS_AST *t, PCCTS_AST *u);
    void require(int e, char *err)
    {
        if (!e)
            panic(err);
    }
};

class ASTBase : public PCCTS_AST {
protected:
    ASTBase *_right;
    ASTBase *_down;
public:
    ASTBase() { _right = _down = 0; }
    virtual PCCTS_AST *right() { return _right; }
    virtual PCCTS_AST *down() { return _down; }
    virtual void setRight(PCCTS_AST *t) { _right = (ASTBase *)t; }
    virtual void setDown(PCCTS_AST *t) { _down = (ASTBase *)t; }
    virtual ~ASTBase() {}
    virtual ASTBase *dup();
    virtual void preorder_action() {}
    virtual void preorder_before_action() { printf(" ("); }
    virtual void preorder_after_action() { printf(" )"); }
    virtual void v901_60(PCCTS_AST *t) {}

    static ASTBase *__cdecl tmake(ASTBase *root, ...);
    static void __cdecl link(ASTBase **, ASTBase **, ASTBase **);
    void subchild(ASTBase **, ASTBase **, ASTBase **);
    void subroot(ASTBase **, ASTBase **, ASTBase **);
    void destroy();
    void preorder();
};

// A pointer that counts what points at the token.
class ANTLRTokenPtr {
public:
    ANTLRTokenPtr(ANTLRAbstractToken *addr = 0) { ptr_ = addr; ref(); }
    ANTLRTokenPtr(const ANTLRTokenPtr &lhs) { ptr_ = lhs.ptr_; lhs.ref(); }
    ~ANTLRTokenPtr();
    void operator=(ANTLRTokenPtr lhs);
    void operator=(ANTLRAbstractToken *addr);
    ANTLRAbstractToken *operator->() const { return ptr_; }
    void ref() const;
    void deref();
protected:
    ANTLRAbstractToken *ptr_;
};

class ASTDoublyLinkedBase : public ASTBase {
protected:
    ASTBase *_left;
    ASTBase *_up;
public:
    void double_link(ASTBase *left, ASTBase *up);
    virtual ASTBase *dup();
};

// The tree walker's base.
class STreeParser {
public:
    STreeParser() { guessing = 0; }
    virtual void mismatched_range(int looking_for, int upper_token, PCCTS_AST *found);
    virtual void missing_wildcard();
    virtual void mismatched_token(int looking_for, PCCTS_AST *found);
    virtual void no_viable_alt(char *rulename, PCCTS_AST *root);
    virtual void MATCH(PCCTS_AST *t, int tok);
    virtual void MATCHRANGE(PCCTS_AST *t, int lo, int hi);
    virtual void WILDCARD(PCCTS_AST *t);
    virtual void panic(char *err);

    void save(STreeParser *buf);
    void restore(STreeParser *buf);
    void _mkroot(PCCTS_AST **r, PCCTS_AST **s, PCCTS_AST **e, PCCTS_AST *t);
    void _mkchild(PCCTS_AST **r, PCCTS_AST **s, PCCTS_AST **e, PCCTS_AST *t);
protected:
    PCCTS_AST *v901_04;
    PCCTS_AST *v901_08;
    int v901_0c;
    int guessing;
    zzjmp_buf guess_start;
};

// The tokens that count what points at them.
class ANTLRRefCountToken : public ANTLRAbstractToken {
protected:
    unsigned refcnt_;
public:
    ANTLRRefCountToken(ANTLRTokenType t, ANTLRChar *s) { refcnt_ = 0; }
    ANTLRRefCountToken() { refcnt_ = 0; }
    virtual void ref() { refcnt_++; }
    virtual void deref() { refcnt_--; }
    virtual int nref() const { return refcnt_; }
    virtual ANTLRAbstractToken *makeToken(ANTLRTokenType tt, ANTLRChar *txt, int line)
    {
        panic("call to ANTLRRefCountToken::makeToken()\n");
        return 0;
    }
};

class ANTLRCommonToken : public ANTLRRefCountToken {
protected:
    ANTLRTokenType _type;
    int _line;
    ANTLRChar _text[384 + 1];
public:
    ANTLRCommonToken(ANTLRTokenType t, ANTLRChar *txt) : ANTLRRefCountToken(t, txt)
    {
        setType(t);
        _line = 0;
        setText(txt);
    }
    ANTLRCommonToken()
    {
        setType(0);
        _line = 0;
        setText("");
    }
    virtual ~ANTLRCommonToken() {}
    virtual ANTLRTokenType getType() const { return _type; }
    virtual void setType(ANTLRTokenType t) { _type = t; }
    virtual int getLine() const { return _line; }
    virtual void setLine(int line) { _line = line; }
    virtual ANTLRChar *getText() const { return (ANTLRChar *)&_text[0]; }
    virtual void setText(const ANTLRChar *s) { strncpy((char *)&_text[0], (char *)s, 384); }
    virtual ANTLRAbstractToken *makeToken(ANTLRTokenType tt, ANTLRChar *txt, int line)
    {
        ANTLRAbstractToken *t = new ANTLRCommonToken(tt, txt);
        t->setLine(line);
        return t;
    }
};

// The base of the lexers.
class DLGInputStream {
public:
    virtual int nextChar() = 0;
};

class DLGFileInput : public DLGInputStream {
    int found_eof;
    FILE *input;
public:
    DLGFileInput(FILE *f)
    {
        input = f;
        found_eof = 0;
    }
    virtual int nextChar()
    {
        int c;
        if (found_eof)
            return EOF;
        c = getc(input);
        if (c == EOF)
            found_eof = 1;
        return c;
    }
};

struct DLGState {
    DLGInputStream *input;
    int interactive;
    int track_columns;
    int auto_num;
    int add_erase;
    int lookc;
    int char_full;
    int begcol;
    int endcol;
    int line;
    char *lextext;
    char *begexpr;
    char *endexpr;
    int bufsize;
    int bufovf;
    char *nextpos;
    int class_num;
};

class DLGLexerBase : public ANTLRTokenStream {
protected:
    DLGInputStream *input;
    int interactive;
    int track_columns;
    char *_lextext;
    char *_begexpr;
    char *_endexpr;
    int _bufsize;
    int _begcol;
    int _endcol;
    int _line;
    int ch;
    int bufovf;
    int charfull;
    char *nextpos;
    int cl;
    int automaton;
    int add_erase;
    char ebuf[70];
    ANTLRAbstractToken *token_to_fill;
public:
    DLGLexerBase(DLGInputStream *in, unsigned bufsize, int interactive, int track_columns = 0);
    virtual ANTLRAbstractToken *getToken();
    virtual ANTLRTokenType erraction();
    virtual void advance() = 0;
    virtual ANTLRTokenType nextTokenType() = 0;
    virtual void newline() { _line++; }
    virtual ~DLGLexerBase() { delete[] _lextext; }

    void setInputStream(DLGInputStream *);
    void saveState(DLGState *);
    void restoreState(DLGState *);
    void skip();
    void more();
    void replchar(char c);
    void replstr(char *s);
    void errstd(char *);
    int err_in();
    void panic(char *msg);
    void setToken(ANTLRAbstractToken *t) { token_to_fill = t; }
    int line() const { return _line; }
};

// Messages on the console (their file: src/gplbcc/io_utility.cpp).
void __cdecl FUN_v901_0041e540(char *format, ...);
void __cdecl FUN_v901_0041e580(int level, char *format, ...);
#endif
