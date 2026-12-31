// The base class of the lexers.
// CL_FLAGS 1.5.2.28: /EHsc /Ob1
#include "common/version.h"
#if PROGRAM_OF_9 == 1
#include "gplbcc/antlr.h"

// FUNCTION v901 0x00405980
DLGLexerBase::DLGLexerBase(DLGInputStream *in, unsigned bufsize, int _interactive, int _track_columns)
{
    this->_bufsize = bufsize;
    this->_lextext = new char[_bufsize];
    if (this->_lextext == 0)
        panic("text buffer is NULL");
    this->_begexpr = this->_endexpr = 0;
    this->ch = this->bufovf = 0;
    this->nextpos = 0;
    this->cl = 0;
    this->add_erase = 0;
    this->input = in;
    this->_begcol = 0;
    this->_endcol = 0;
    this->_line = 1;
    this->charfull = 0;
    this->automaton = 0;
    this->token_to_fill = 0;
    this->interactive = _interactive;
    this->track_columns = _track_columns;
}

// FUNCTION v901 0x00405a60
ANTLRAbstractToken *DLGLexerBase::getToken()
{
    if (token_to_fill == 0)
        panic("NULL token_to_fill");
    ANTLRTokenType tt = nextTokenType();
    return token_to_fill->makeToken(tt, _lextext, _line);
}

// FUNCTION v901 0x00405710
void DLGLexerBase::setInputStream(DLGInputStream *in)
{
    this->input = in;
    _line = 1;
    charfull = 0;
}

// FUNCTION v901 0x00405730
void DLGLexerBase::saveState(DLGState *state)
{
    state->input = input;
    state->interactive = interactive;
    state->track_columns = track_columns;
    state->auto_num = automaton;
    state->add_erase = add_erase;
    state->lookc = ch;
    state->char_full = charfull;
    state->begcol = _begcol;
    state->endcol = _endcol;
    state->line = _line;
    state->lextext = _lextext;
    state->begexpr = _begexpr;
    state->endexpr = _endexpr;
    state->bufsize = _bufsize;
    state->bufovf = bufovf;
    state->nextpos = nextpos;
    state->class_num = cl;
}

// FUNCTION v901 0x004057a0
void DLGLexerBase::restoreState(DLGState *state)
{
    input = state->input;
    interactive = state->interactive;
    track_columns = state->track_columns;
    automaton = state->auto_num;
    add_erase = state->add_erase;
    ch = state->lookc;
    charfull = state->char_full;
    _begcol = state->begcol;
    _endcol = state->endcol;
    _line = state->line;
    _lextext = state->lextext;
    _begexpr = state->begexpr;
    _endexpr = state->endexpr;
    _bufsize = state->bufsize;
    bufovf = state->bufovf;
    nextpos = state->nextpos;
    cl = state->class_num;
}

// Erases what was read and looks for the next token.

// FUNCTION v901 0x00405810
void DLGLexerBase::skip()
{
    add_erase = 1;
}

// Does not erase what was read and looks for more.

// FUNCTION v901 0x00405820
void DLGLexerBase::more()
{
    add_erase = 2;
}

// FUNCTION v901 0x00405830
void DLGLexerBase::replchar(char c)
{
    // (the last character stays 0)
    if (_begexpr < &_lextext[_bufsize - 1]) {
        *_begexpr = c;
        *(_begexpr + 1) = '\0';
    }
    _endexpr = _begexpr;
    nextpos = _begexpr + 1;
}

// FUNCTION v901 0x00405860
void DLGLexerBase::replstr(char *s)
{
    char *l = &_lextext[_bufsize - 1];
    nextpos = _begexpr;
    if (s) {
        while ((nextpos <= l) && (*(nextpos++) = *(s++)) != 0)
            ;
        nextpos--;
    }
    if ((nextpos <= l) && (*(--s) == 0))
        bufovf = 0;
    else
        bufovf = 1;
    *(nextpos) = '\0';
    _endexpr = nextpos - 1;
}

// FUNCTION v901 0x004058e0
void DLGLexerBase::errstd(char *s)
{
    FUN_v901_0041e580(3, "%s near line %d (text was '%s')\n", (s == 0) ? "Lexical error" : s, _line, _lextext);
}

// FUNCTION v901 0x00405910
int DLGLexerBase::err_in()
{
    FUN_v901_0041e580(3, "No input stream, function, or string\n");
    return -1;
}

// FUNCTION v901 0x00405930
ANTLRTokenType DLGLexerBase::erraction()
{
    errstd("invalid token");
    advance();
    skip();
    return 0;
}

// FUNCTION v901 0x00405960
void DLGLexerBase::panic(char *msg)
{
    FUN_v901_0041e580(3, "DLG panic: %s\n", msg);
    exit(1);
}

// AT v901 0x00405700 ??0ANTLRTokenStream@@QAE@XZ
// AT v901 0x00405a00 ?newline@DLGLexerBase@@UAEXXZ
// AT v901 0x00405a10 ??1DLGLexerBase@@UAE@XZ
// AT v901 0x00405a30 ??_GDLGLexerBase@@UAEPAXI@Z
#endif
