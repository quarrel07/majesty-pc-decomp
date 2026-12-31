// The base class of the tree walkers.
// CL_FLAGS 1.5.2.28: /EHsc /Ob1
#include "common/version.h"
#if PROGRAM_OF_9 == 1
#include "gplbcc/antlr.h"

#define _GUESS_FAIL longjmp(guess_start.setjmpBuf, 1)

// FUNCTION v901 0x00420cc0
void STreeParser::MATCH(PCCTS_AST *_t, int tok)
{
    if (_t->type() != tok) {
        if (guessing)
            _GUESS_FAIL;
        mismatched_token(tok, _t);
    }
}

// FUNCTION v901 0x00420d00
void STreeParser::MATCHRANGE(PCCTS_AST *_t, int tok, int tok2)
{
    if (_t->type() < tok || _t->type() > tok2) {
        if (guessing)
            _GUESS_FAIL;
        mismatched_range(tok, tok2, _t);
    }
}

// FUNCTION v901 0x00420d50
void STreeParser::WILDCARD(PCCTS_AST *_t)
{
    if (_t == 0) {
        if (guessing)
            _GUESS_FAIL;
        missing_wildcard();
    }
}

// FUNCTION v901 0x00420d80
void STreeParser::mismatched_range(int looking_for, int upper_token, PCCTS_AST *found)
{
    if (found != 0)
        fprintf(stderr, "parse error: expected token range %d..%d found token %d\n", looking_for, upper_token, found->type());
    else
        fprintf(stderr, "parse error: expected token range %d..%d found NULL tree\n", looking_for, upper_token);
}

// FUNCTION v901 0x00420de0
void STreeParser::missing_wildcard()
{
    fprintf(stderr, "parse error: expected any token/tree found found NULL tree\n");
}

// FUNCTION v901 0x00420e00
void STreeParser::mismatched_token(int looking_for, PCCTS_AST *found)
{
    if (found != 0)
        fprintf(stderr, "parse error: expected token %d found token %d\n", looking_for, found->type());
    else
        fprintf(stderr, "parse error: expected token %d found NULL tree\n", looking_for);
}

// FUNCTION v901 0x00420e50
void STreeParser::no_viable_alt(char *rulename, PCCTS_AST *root)
{
    if (root == 0)
        fprintf(stderr, "parse error: in rule %s, no viable alternative for NULL tree\n", rulename);
    else
        fprintf(stderr, "parse error: in rule %s, no viable alternative for tree\n", rulename);
}

// FUNCTION v901 0x00420e90
void STreeParser::panic(char *err)
{
    fprintf(stderr, "panic: %s\n", err);
    exit(-1);
}

// FUNCTION v901 0x00420ec0
void STreeParser::save(STreeParser *buf)
{
    buf->v901_04 = v901_04;
    buf->v901_08 = v901_08;
    buf->guessing = guessing;
    buf->guess_start = guess_start;
}

// FUNCTION v901 0x00420ef0
void STreeParser::restore(STreeParser *buf)
{
    v901_04 = buf->v901_04;
    v901_08 = buf->v901_08;
    guessing = buf->guessing;
    guess_start = buf->guess_start;
}

// FUNCTION v901 0x00420f20
void STreeParser::_mkroot(PCCTS_AST **r, PCCTS_AST **s, PCCTS_AST **e, PCCTS_AST *t)
{
    *r = t;
}

// FUNCTION v901 0x00420f30
void STreeParser::_mkchild(PCCTS_AST **r, PCCTS_AST **s, PCCTS_AST **e, PCCTS_AST *t)
{
    // (no list of children yet: it hangs on the root, if there is one)
    if (*s == 0) {
        *s = *e = t;
        if (*r == 0)
            *r = t;
        else
            (*r)->setDown(t);
    } else if (*e != 0) {
        (*e)->setRight(t);
        *e = t;
    }
    if (*e != 0)
        while ((*e)->right() != 0)
            *e = (*e)->right();
}
#endif
