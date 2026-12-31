// The base class of the parsers: looking ahead, matching, guessing, and what is said about a wrong token.
// CL_FLAGS 1.5.2.28: /EHsc /Ob1
#include "common/version.h"
#if PROGRAM_OF_9 == 1
#include <stdarg.h>
#include "gplbcc/antlr.h"

SetWordType ANTLRParser::bitmask[8] = {
#include "v901_004ac000.h"
};
char ANTLRParser::eMsgBuffer[500];

// FUNCTION v901 0x00401060
ANTLRParser::~ANTLRParser()
{
    delete[] token_type;
}

// FUNCTION v901 0x004010e0
ANTLRParser::ANTLRParser(ANTLRTokenBuffer *_inputTokens, int k, int use_inf_look, int dlook, int ssize)
{
    LLk = k;
    can_use_inf_look = use_inf_look;
    demand_look = dlook;
    bsetsize = ssize;
    guessing = 0;
    token_tbl = 0;
    eofToken = 1;
    token_type = new ANTLRTokenType[k];
    lap = 0;
    labase = 0;
    dirty = 0;
    inputTokens = _inputTokens;
    inputTokens->setMinTokens(k);
}

// FUNCTION v901 0x00401820
void ANTLRParser::init()
{
    prime_lookahead();
}

// FUNCTION v901 0x00401830
int ANTLRParser::guess(ANTLRParserState *st)
{
    saveState(st);
    guessing = 1;
    return setjmp(guess_start.setjmpBuf);
}

// FUNCTION v901 0x00401160
void ANTLRParser::saveState(ANTLRParserState *buf)
{
    buf->guess_start = guess_start;
    buf->guessing = guessing;
    buf->inf_labase = inf_labase;
    buf->inf_last = inf_last;
    buf->dirty = dirty;
}

// FUNCTION v901 0x004011a0
void ANTLRParser::restoreState(ANTLRParserState *buf)
{
    int i;
    guess_start = buf->guess_start;
    guessing = buf->guessing;
    inf_labase = buf->inf_labase;
    inf_last = buf->inf_last;
    dirty = buf->dirty;
    for (i = 1; i <= LLk; i++)
        token_type[i - 1] = inputTokens->bufferedToken(i - LLk)->getType();
    lap = 0;
    labase = 0;
}

// FUNCTION v901 0x00401210
void ANTLRParser::consume()
{
    token_type[lap & (LLk - 1)] = inputTokens->getToken()->getType();
    dirty--;
    lap = (lap + 1) & (LLk - 1);
}

// FUNCTION v901 0x00401250
_ANTLRTokenPtr ANTLRParser::LT(int i)
{
    return inputTokens->bufferedToken(i - LLk);
}

// FUNCTION v901 0x00401270
void ANTLRParser::look(int k)
{
    int i, c = k - (LLk - dirty);
    for (i = 1; i <= c; i++)
        consume();
}

// FUNCTION v901 0x004012a0
void ANTLRParser::prime_lookahead()
{
    int i;
    for (i = 1; i <= LLk; i++)
        consume();
    dirty = 0;
    lap = 0;
    labase = 0;
}

// FUNCTION v901 0x004012d0
int ANTLRParser::_match(ANTLRTokenType _t, ANTLRChar **MissText, ANTLRTokenType *MissTok, _ANTLRTokenPtr *BadTok, SetWordType **MissSet)
{
    if (dirty == LLk)
        consume();
    if (LA(1) != _t) {
        *MissText = 0;
        *MissTok = _t;
        *BadTok = LT(1);
        *MissSet = 0;
        return 0;
    }
    dirty++;
    labase = (labase + 1) & (LLk - 1);
    return 1;
}

// FUNCTION v901 0x00401350
int ANTLRParser::_match_wsig(ANTLRTokenType _t)
{
    if (dirty == LLk)
        consume();
    if (LA(1) != _t)
        return 0;
    dirty++;
    labase = (labase + 1) & (LLk - 1);
    return 1;
}

// FUNCTION v901 0x00401860
int ANTLRParser::_setmatch(SetWordType *tset, ANTLRChar **MissText, ANTLRTokenType *MissTok, _ANTLRTokenPtr *BadTok, SetWordType **MissSet)
{
    if (dirty == LLk)
        consume();
    if (!set_el(LA(1), tset)) {
        *MissText = 0;
        *MissTok = 0;
        *BadTok = LT(1);
        *MissSet = tset;
        return 0;
    }
    dirty++;
    labase = (labase + 1) & (LLk - 1);
    return 1;
}

// FUNCTION v901 0x00401900
int ANTLRParser::_setmatch_wsig(SetWordType *tset)
{
    if (dirty == LLk)
        consume();
    if (!set_el(LA(1), tset))
        return 0;
    dirty++;
    labase = (labase + 1) & (LLk - 1);
    return 1;
}

// FUNCTION v901 0x00401970
void ANTLRParser::consumeUntil(SetWordType *st)
{
    while (!set_el(LA(1), st))
        consume();
}

// FUNCTION v901 0x004013b0
void ANTLRParser::consumeUntilToken(int t)
{
    while (LA(1) != t)
        consume();
}

// FUNCTION v901 0x004013e0
void ANTLRParser::resynch(SetWordType *wd, SetWordType mask)
{
    static int consumed =
#include "v901_004ac024.h"
    ;
    // (the token is always eaten when nothing was since the last error: no endless loop)
    if (!consumed) {
        consume();
        consumed = 1;
        return;
    }
    // (if the token is in the resynch set or the end of the file, nothing is eaten)
    if ((wd[LA(1)] & mask) || LA(1) == eofToken) {
        consumed = 0;
        return;
    }
    while (!(wd[LA(1)] & mask) && LA(1) != eofToken)
        consume();
    consumed = 1;
}

// FUNCTION v901 0x004019c0
void ANTLRParser::syn(_ANTLRTokenPtr tok, ANTLRChar *egroup, SetWordType *eset, ANTLRTokenType etok, int k)
{
    int line;
    line = LT(1)->getLine();
    fprintf(stderr, "line %d: syntax error at \"%s\"", line, LT(1)->getText());
    if (!etok && !eset) {
        fprintf(stderr, "\n");
        return;
    }
    if (k == 1)
        fprintf(stderr, " missing");
    else {
        fprintf(stderr, "; \"%s\" not", LT(1)->getText());
        if (set_deg(eset) > 1)
            fprintf(stderr, " in");
    }
    if (set_deg(eset) > 0)
        edecode(eset);
    else
        fprintf(stderr, " %s", token_tbl[etok]);
    if (strlen(egroup) > 0)
        fprintf(stderr, " in %s", egroup);
    fprintf(stderr, "\n");
}

// FUNCTION v901 0x004014a0
int ANTLRParser::set_el(ANTLRTokenType b, SetWordType *st)
{
    return st[DIVWORD(b)] & bitmask[MODWORD((unsigned)b)];
}

// FUNCTION v901 0x004014c0
int ANTLRParser::set_deg(SetWordType *a)
{
    SetWordType *p = a;
    SetWordType *endp = &a[bsetsize];
    int degree = 0;
    if (a == 0)
        return 0;
    while (p < endp) {
        SetWordType t = *p;
        SetWordType *b = &bitmask[0];
        do {
            if (t & *b)
                ++degree;
        } while (++b < &bitmask[sizeof(SetWordType) * 8]);
        p++;
    }
    return degree;
}

// FUNCTION v901 0x00401500
void ANTLRParser::edecode(SetWordType *a)
{
    SetWordType *p = a;
    SetWordType *endp = &p[bsetsize];
    unsigned e = 0;
    if (set_deg(a) > 1)
        fprintf(stderr, " {");
    do {
        SetWordType t = *p;
        SetWordType *b = &bitmask[0];
        do {
            if (t & *b)
                fprintf(stderr, " %s", token_tbl[e]);
            e++;
        } while (++b < &bitmask[sizeof(SetWordType) * 8]);
    } while (++p < endp);
    if (set_deg(a) > 1)
        fprintf(stderr, " }");
}

// FUNCTION v901 0x004015c0
void __cdecl ANTLRParser::FAIL(int k, ...)
{
    static char text[1000];
    static SetWordType *f[20];
    SetWordType **miss_set;
    ANTLRChar **miss_text;
    _ANTLRTokenPtr *bad_tok;
    ANTLRChar **bad_text;
    unsigned *err_k;
    int i;
    va_list ap;

    va_start(ap, k);
    text[0] = '\0';
    if (k > 20)
        panic("FAIL: overflowed buffer");
    for (i = 1; i <= k; i++)
        f[i - 1] = va_arg(ap, SetWordType *);
    for (i = 1; i <= k; i++) {
        if (i > 1)
            strcat(text, " ");
        strcat(text, LT(i)->getText());
        if (!set_el(LA(i), f[i - 1]))
            break;
    }
    miss_set = va_arg(ap, SetWordType **);
    miss_text = va_arg(ap, ANTLRChar **);
    bad_tok = va_arg(ap, _ANTLRTokenPtr *);
    bad_text = va_arg(ap, ANTLRChar **);
    err_k = va_arg(ap, unsigned *);
    if (i > k) {
        // (bad; lookahead is a permutation of what would be right)
        *miss_set = 0;
        *miss_text = LT(1)->getText();
        *bad_tok = LT(1);
        *bad_text = (*bad_tok)->getText();
        *err_k = k;
        return;
    }
    *miss_set = f[i - 1];
    *miss_text = text;
    *bad_tok = LT(i);
    *bad_text = (*bad_tok)->getText();
    if (i == 1)
        *err_k = 1;
    else
        *err_k = k;
}

// FUNCTION v901 0x00401ae0
int ANTLRParser::_match_wdfltsig(ANTLRTokenType tokenWanted, SetWordType *whatFollows)
{
    if (dirty == LLk)
        consume();
    if (LA(1) != tokenWanted) {
        fprintf(stderr, "line %d: syntax error at \"%s\" missing %s\n", LT(1)->getLine(), LA(1) == eofToken ? "<eof>" : LT(1)->getText(), token_tbl[tokenWanted]);
        consumeUntil(whatFollows);
        return 0;
    }
    dirty++;
    labase = (labase + 1) & (LLk - 1);
    return 1;
}

// FUNCTION v901 0x00401bc0
int ANTLRParser::_setmatch_wdfltsig(SetWordType *tokensWanted, ANTLRTokenType tokenTypeOfSet, SetWordType *whatFollows)
{
    if (dirty == LLk)
        consume();
    if (!set_el(LA(1), tokensWanted)) {
        fprintf(stderr, "line %d: syntax error at \"%s\" missing %s\n", LT(1)->getLine(), LA(1) == eofToken ? "<eof>" : LT(1)->getText(), token_tbl[tokenTypeOfSet]);
        consumeUntil(whatFollows);
        return 0;
    }
    dirty++;
    labase = (labase + 1) & (LLk - 1);
    return 1;
}

// FUNCTION v901 0x00401780
char *__cdecl ANTLRParser::eMsgd(char *err, int d)
{
    sprintf(eMsgBuffer, err, d);
    return eMsgBuffer;
}

// FUNCTION v901 0x004017a0
char *__cdecl ANTLRParser::eMsg(char *err, char *s)
{
    sprintf(eMsgBuffer, err, s);
    return eMsgBuffer;
}

// FUNCTION v901 0x004017c0
char *__cdecl ANTLRParser::eMsg2(char *err, char *s, char *t)
{
    sprintf(eMsgBuffer, err, s, t);
    return eMsgBuffer;
}

// FUNCTION v901 0x004017f0
void ANTLRParser::panic(char *msg)
{
    fprintf(stderr, "ANTLR panic: %s\n", msg);
    exit(1);
}

// AT v901 0x00401000 ?MODWORD@ANTLRParser@@IAEII@Z
// AT v901 0x00401010 ?DIVWORD@ANTLRParser@@IAEII@Z
// AT v901 0x00401020 ?LA@ANTLRParser@@QAEHH@Z
// AT v901 0x00401080 ?tracein@ANTLRParser@@UAEXPAD@Z
// AT v901 0x004010a0 ?traceout@ANTLRParser@@UAEXPAD@Z
// AT v901 0x004010c0 ??_GANTLRParser@@UAEPAXI@Z
#endif
