// The base class of all trees: finding, comparing, copying, and the little language in which a tree's pattern is written.
// CL_FLAGS 1.5.2.28: /EHsc /Ob1
#include "common/version.h"
#if PROGRAM_OF_9 == 1
#include "gplbcc/first.h"
#include <windows.h>
#include <stdarg.h>
#include <ctype.h>
#include "gplbcc/antlr.h"

char *PCCTS_AST::scan_token_tbl[8] = {
#include "v901_004b35b0.h"
};

// FUNCTION v901 0x0041fdb0
void PCCTS_AST::addChild(PCCTS_AST *t)
{
    PCCTS_AST *s;
    if (t == 0)
        return;
    s = down();
    if (s != 0) {
        while (s->right() != 0)
            s = s->right();
        s->setRight(t);
    } else
        setDown(t);
}

// FUNCTION v901 0x0041fe10
void PCCTS_AST::lisp(void *f)
{
    DWORD n;
    if (down() != 0)
        WriteFile(f, " (", 2, &n, 0);
    lisp_action(f);
    if (down() != 0)
        down()->lisp(f);
    if (down() != 0)
        WriteFile(f, " )", 2, &n, 0);
    if (right() != 0)
        right()->lisp(f);
}

// FUNCTION v901 0x0041feb0
PCCTS_AST *__cdecl PCCTS_AST::make(PCCTS_AST *rt, ...)
{
    va_list ap;
    PCCTS_AST *child, *sibling = 0, *tail, *w;
    PCCTS_AST *root;

    va_start(ap, rt);
    root = rt;
    if (root != 0)
        if (root->down() != 0)
            return 0;
    child = va_arg(ap, PCCTS_AST *);
    while (child != 0) {
        for (w = child; w->right() != 0; w = w->right())
            ;
        if (sibling == 0) {
            sibling = child;
            tail = w;
        } else {
            tail->setRight(child);
            tail = w;
        }
        child = va_arg(ap, PCCTS_AST *);
    }
    if (root == 0)
        root = sibling;
    else
        root->setDown(sibling);
    va_end(ap);
    return root;
}

// FUNCTION v901 0x0041ff70
void PCCTS_AST::_push(PCCTS_AST **st, int *sp, PCCTS_AST *e)
{
    (*sp)--;
    if ((*sp) < 0)
        panic("stack overflow");
    st[(*sp)] = e;
}

// FUNCTION v901 0x0041ffa0
PCCTS_AST *PCCTS_AST::_pop(PCCTS_AST **st, int *sp)
{
    PCCTS_AST *e = st[*sp];
    (*sp)++;
    if ((*sp) > MaxTreeStackDepth)
        panic("stack underflow");
    return e;
}

// FUNCTION v901 0x0041ffd0
int PCCTS_AST::match(PCCTS_AST *u)
{
    PCCTS_AST *t = this, *sib;
    if (u == 0)
        return 0;
    for (sib = t; sib != 0 && u != 0; sib = sib->right(), u = u->right()) {
        if (sib->type() != u->type())
            return 0;
        if (sib->down() != 0)
            if (!sib->down()->match(u->down()))
                return 0;
    }
    return 1;
}

// FUNCTION v901 0x00420070
int PCCTS_AST::match_partial(PCCTS_AST *t, PCCTS_AST *u)
{
    PCCTS_AST *sib;
    if (u == 0)
        return 1;
    if (t == 0)
        return 0;
    for (sib = t; sib != 0 && u != 0; sib = sib->right(), u = u->right()) {
        if (sib->type() != u->type())
            return 0;
        if (sib->down() != 0)
            if (!match_partial(sib->down(), u->down()))
                return 0;
    }
    return 1;
}

// Holds a tree against a pattern and fills the pattern's labels.

// FUNCTION v901 0x00420110
int PCCTS_AST::scanmatch(ScanAST *t, PCCTS_AST **labels[], int *n)
{
    PCCTS_AST *sib = this;
    if (this == 0)
        return 0;
    for (; t != 0 && sib != 0; t = t->right(), sib = sib->right()) {
        // (a token of 0 is a wildcard)
        if (t->type() != sib->type() && t->type() != 0)
            return 0;
        if (t->label_num > 0) {
            if (labels == 0)
                panic("label found in template, but no array of labels");
            (*n)++;
            *(labels[t->label_num - 1]) = sib;
        }
        if (t->down() != 0 && t->type() != 0)
            if (!sib->down()->scanmatch(t->down(), labels, n))
                return 0;
    }
    return 1;
}

// FUNCTION v901 0x004201d0
void PCCTS_AST::insert_after(PCCTS_AST *b)
{
    PCCTS_AST *end;
    if (b == 0)
        return;
    for (end = b; end->right() != 0; end = end->right())
        ;
    end->setRight(this->right());
    this->setRight(b);
}

// FUNCTION v901 0x00420230
void PCCTS_AST::append(PCCTS_AST *b)
{
    PCCTS_AST *end;
    if (b == 0)
        panic("append: NULL input tree");
    for (end = this; end->right() != 0; end = end->right())
        ;
    end->setRight(b);
}

// FUNCTION v901 0x00420280
PCCTS_AST *PCCTS_AST::tail()
{
    PCCTS_AST *end;
    for (end = this; end->right() != 0; end = end->right())
        ;
    return end;
}

// FUNCTION v901 0x004202b0
PCCTS_AST *PCCTS_AST::bottom()
{
    PCCTS_AST *end;
    for (end = this; end->down() != 0; end = end->down())
        ;
    return end;
}

// FUNCTION v901 0x004202e0
PCCTS_AST *__cdecl PCCTS_AST::cut_between(PCCTS_AST *a, PCCTS_AST *b)
{
    PCCTS_AST *end, *ret;
    if (a == 0 || b == 0)
        return 0;
    for (end = a; end->right() != 0 && end->right() != b; end = end->right())
        ;
    if (end->right() == 0)
        return 0;
    end->setRight(0);
    ret = a->right();
    a->setRight(b);
    return ret;
}

// FUNCTION v901 0x00420370
void PCCTS_AST::tfree()
{
    PCCTS_AST *t = this;
    if (t->down() != 0)
        t->down()->tfree();
    if (t->right() != 0)
        t->right()->tfree();
    delete t;
}

// FUNCTION v901 0x004203c0
int PCCTS_AST::nsiblings()
{
    PCCTS_AST *t = this;
    int n = 0;
    while (t != 0) {
        n++;
        t = t->right();
    }
    return n;
}

// FUNCTION v901 0x004203e0
PCCTS_AST *PCCTS_AST::sibling_index(int i)
{
    PCCTS_AST *t = this;
    int j = 1;
    if (i <= 0)
        panic("sibling_index: i<=0");
    while (t != 0) {
        if (j == i)
            return t;
        j++;
        t = t->right();
    }
    return 0;
}

// FUNCTION v901 0x00420430
PCCTS_AST *PCCTS_AST::deepCopy()
{
    PCCTS_AST *u = this->shallowCopy();
    if (down() != 0)
        u->setDown(down()->deepCopyBushy());
    return u;
}

// FUNCTION v901 0x00420470
PCCTS_AST *PCCTS_AST::deepCopyBushy()
{
    PCCTS_AST *u = this->shallowCopy();
    if (down() != 0)
        u->setDown(down()->deepCopyBushy());
    if (right() != 0)
        u->setRight(right()->deepCopyBushy());
    return u;
}

// FUNCTION v901 0x004204e0
void PCCTS_AST::free_scan_node(ScanAST *t)
{
    if (t == 0)
        return;
    free_scan_node(t->_down);
    free_scan_node(t->_right);
    free(t);
}

// FUNCTION v901 0x00420510
ScanAST *PCCTS_AST::new_scan_node(int tok)
{
    ScanAST *p = (ScanAST *)calloc(1, sizeof(ScanAST));
    if (p == 0) {
        fprintf(stderr, "out of mem\n");
        exit(1);
    }
    p->_token = tok;
    return p;
}

// FUNCTION v901 0x00420550
void PCCTS_AST::stringparser_match(StringParser *parser, int token)
{
    if (parser->token != token)
        panic("bad tree in scan()");
}

// FUNCTION v901 0x00420570
void PCCTS_AST::stringlexer_advance(StringLexer *scanner)
{
    if (*(scanner->p) == '\0')
        scanner->c = __StopChar;
    scanner->c = *(scanner->p)++;
}

// FUNCTION v901 0x00420590
int PCCTS_AST::stringlexer_gettok(StringLexer *scanner)
{
    char *index = &scanner->text[0];
    static char errmsg[100];

    while (isspace(scanner->c))
        stringlexer_advance(scanner);
    if (isdigit(scanner->c)) {
        int tok = __INT;
        while (isdigit(scanner->c)) {
            *index++ = (char)scanner->c;
            stringlexer_advance(scanner);
        }
        *index = '\0';
        return tok;
    }
    switch (scanner->c) {
    case '#': stringlexer_advance(scanner); return __POUND;
    case '(': stringlexer_advance(scanner); return __LPAREN;
    case ')': stringlexer_advance(scanner); return __RPAREN;
    case '%': stringlexer_advance(scanner); return __PERCENT;
    case ':': stringlexer_advance(scanner); return __COLON;
    case '.': stringlexer_advance(scanner); return __PERIOD;
    case '\0': return __EOF;
    case __StopChar: return __EOF;
    default:
        sprintf(errmsg, "invalid char in scan: '%c'", scanner->c);
        panic(errmsg);
    }
    return __EOF;
}

// FUNCTION v901 0x00420730
char *PCCTS_AST::scan_token_str(int t)
{
    if (t >= 1 && t <= __PERIOD)
        return scan_token_tbl[t];
    else if (t == __EOF)
        return "<end-of-string>";
    else
        return "<invalid-token>";
}

// FUNCTION v901 0x00420760
void PCCTS_AST::v901_68(int)
{
}

// Every subtree that looks like T, one at a call; *CURSOR is this tree at first and 0 at the end.

// FUNCTION v901 0x00420770
PCCTS_AST *PCCTS_AST::ast_find_all(PCCTS_AST *t, PCCTS_AST **cursor)
{
    PCCTS_AST *sib;
    static PCCTS_AST *template_stack[MaxTreeStackDepth];
    static int tsp =
#include "v901_004b35d0.h"
    ;

    if (*cursor == 0)
        return 0;
    if (*cursor != this)
        sib = *cursor;
    else {
        tsp = MaxTreeStackDepth;
        sib = this;
        _push(template_stack, &tsp, 0);         // (a 0 at the bottom says: done)
    }
keep_looking:
    if (sib == 0) {
        sib = _pop(template_stack, &tsp);
        if (sib == 0) {
            *cursor = 0;
            return 0;
        }
    }
    if (sib->type() != t->type()) {
        if (sib->down() != 0) {
            if (sib->right() != 0)
                _push(template_stack, &tsp, sib->right());
            sib = sib->down();
            goto keep_looking;
        }
        sib = sib->right();
        goto keep_looking;
    }
    if (match_partial(sib, t)) {
        if (sib->down() != 0) {
            if (sib->right() != 0)
                _push(template_stack, &tsp, sib->right());
            *cursor = sib->down();
        } else if (sib->right() != 0)
            *cursor = sib->right();
        else
            *cursor = _pop(template_stack, &tsp);
        return sib;
    }
    if (sib->down() != 0) {
        if (sib->right() != 0)
            _push(template_stack, &tsp, sib->right());
        sib = sib->down();
        goto keep_looking;
    }
    sib = sib->right();
    goto keep_looking;
}

// FUNCTION v901 0x00420bb0
int __cdecl PCCTS_AST::ast_scan(char *templ, ...)
{
    va_list ap;
    ScanAST *tmpl;
    int n, i, found = 0;
    PCCTS_AST ***label_ptrs = 0;

    va_start(ap, templ);
    tmpl = stringparser_parse_scanast(templ, &n);
    if (n > 0) {
        label_ptrs = (PCCTS_AST ***)calloc(n, sizeof(PCCTS_AST **));
        require(label_ptrs != 0, "scan: out of memory");
        for (i = 1; i <= n; i++) {
            label_ptrs[i - 1] = va_arg(ap, PCCTS_AST **);
            *(label_ptrs[i - 1]) = 0;
        }
    }
    scanmatch(tmpl, label_ptrs, &found);
    free_scan_node(tmpl);
    free(label_ptrs);
    return found;
}

// FUNCTION v901 0x00420b50
ScanAST *PCCTS_AST::stringparser_parse_scanast(char *templ, int *num_labels)
{
    StringLexer lex;
    StringParser parser;
    ScanAST *t;

    stringlexer_init(&lex, templ);
    stringparser_init(&parser, &lex);
    t = stringparser_parse_tree(&parser);
    *num_labels = parser.num_labels;
    return t;
}

// FUNCTION v901 0x00420930
ScanAST *PCCTS_AST::stringparser_parse_tree(StringParser *parser)
{
    ScanAST *t = 0, *child, *last, *list = 0;

    if (parser->token != __POUND)
        return stringparser_parse_element(parser);
    stringparser_match(parser, __POUND);
    parser->token = stringlexer_gettok(parser->lexer);
    stringparser_match(parser, __LPAREN);
    parser->token = stringlexer_gettok(parser->lexer);
    t = stringparser_parse_element(parser);
    while (parser->token != __RPAREN) {
        child = stringparser_parse_element(parser);
        if (list == 0)
            list = last = child;
        else {
            last->_right = child;
            last = child;
        }
    }
    stringparser_match(parser, __RPAREN);
    parser->token = stringlexer_gettok(parser->lexer);
    t->_down = list;
    return t;
}

// FUNCTION v901 0x004209e0
ScanAST *PCCTS_AST::stringparser_parse_element(StringParser *parser)
{
    static char ebuf[100];
    int label = 0;

    if (parser->token == __POUND)
        return stringparser_parse_tree(parser);
    if (parser->token == __PERCENT) {
        parser->token = stringlexer_gettok(parser->lexer);
        stringparser_match(parser, __INT);
        label = atoi(parser->lexer->text);
        parser->num_labels++;
        if (label == 0)
            panic("%%0 is an invalid label");
        parser->token = stringlexer_gettok(parser->lexer);
        stringparser_match(parser, __COLON);
        parser->token = stringlexer_gettok(parser->lexer);
        if (parser->token != __INT && parser->token != __PERIOD)
            panic("can only label tokens");
    }
    if (parser->token == __INT) {
        ScanAST *p = new_scan_node(atoi(parser->lexer->text));
        parser->token = stringlexer_gettok(parser->lexer);
        p->label_num = label;
        return p;
    }
    if (parser->token == __PERIOD) {
        ScanAST *p = new_scan_node(0);
        parser->token = stringlexer_gettok(parser->lexer);
        p->label_num = label;
        return p;
    }
    sprintf(ebuf, "mismatch token in scan(): %s", scan_token_str(parser->token));
    panic(ebuf);
    return 0;
}

// FUNCTION v901 0x00420b10
void PCCTS_AST::stringparser_init(StringParser *parser, StringLexer *input)
{
    parser->lexer = input;
    parser->token = stringlexer_gettok(parser->lexer);
    parser->num_labels = 0;
}

// FUNCTION v901 0x00420b30
void PCCTS_AST::stringlexer_init(StringLexer *scanner, char *input)
{
    scanner->text[0] = '\0';
    scanner->input = input;
    scanner->p = input;
    stringlexer_advance(scanner);
}

// AT v901 0x004980dc _kRadiansPerDegree
// AT v901 0x004b35ac __bad_alloc_Message
#endif
