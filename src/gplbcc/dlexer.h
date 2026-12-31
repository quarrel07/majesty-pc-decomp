// The automaton of a lexer, which the generator's text includes behind its tables: LEXER is the class (run-time part of the parser generator, PCCTS).
#define ZZGETC \
    { \
        ch = input->nextChar(); \
        cl = ZZSHIFT(ch); \
    }
#define ZZCOPY \
    if (nextpos < lastpos) { \
        *(nextpos++) = ch; \
    } else { \
        bufovf = 1; \
    }
#define ZZINC \
    if (track_columns) \
        (++_endcol);

void LEXER::mode(int m)
{
    if (m < MAX_MODE) {
        automaton = m;
        cl = ZZSHIFT(ch);               // (the class again: another mode has other classes)
    } else {
        sprintf(ebuf, "Invalid automaton mode = %d ", m);
        errstd(ebuf);
    }
}

ANTLRTokenType LEXER::nextTokenType()
{
    register int state, newstate;
    char *lastpos;                      // (the last place is the ending zero's)
    ANTLRTokenType tk;

skip:
    bufovf = 0;
    lastpos = &_lextext[_bufsize - 1];
    nextpos = _lextext;
    _begcol = _endcol + 1;
more:
    _begexpr = nextpos;
    if (interactive) {
        state = newstate = dfa_base[automaton];
        if (charfull) {
            ZZINC;
            ZZCOPY;
            newstate = dfa[state][cl];
        }
        while (alternatives[newstate]) {
            state = newstate;
            ZZGETC;
            ZZINC;
            ZZCOPY;
            newstate = dfa[state][cl];
        }
        // whether the last character belongs to the token
        if ((state != dfa_base[automaton]) && (newstate == DfaStates)) {
            charfull = 1;
            --nextpos;
        } else {
            charfull = 0;
            state = newstate;
        }
        *(nextpos) = '\0';
        if (state == dfa_base[automaton])
            advance();                  // (not to stand still)
    } else {
        if (!charfull) {
            advance();
        } else {
            ZZINC;
        }
        state = dfa_base[automaton];
        while ((newstate = dfa[state][cl]) != DfaStates) {
            state = newstate;
            ZZCOPY;
            ZZGETC;
            ZZINC;
        }
        charfull = 1;
        if (state == dfa_base[automaton]) {
            if (nextpos < lastpos) {
                *(nextpos++) = ch;
            } else {
                bufovf = 1;
            }
            *nextpos = '\0';
            advance();                  // (not to stand still)
        } else {
            *nextpos = '\0';
        }
    }
    if (track_columns)
        _endcol -= charfull;
    _endexpr = nextpos - 1;
    add_erase = 0;
    tk = (this->*actions[accepts[state]])();
    switch (add_erase) {
    case 1:
        goto skip;
    case 2:
        goto more;
    }
    return tk;
}

void LEXER::advance()
{
    if (input == NULL)
        err_in();
    ZZGETC;
    charfull = 1;
    ZZINC;
}
