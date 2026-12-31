// The body of CYString's two formatters (CYStringFormat.cpp), which differ only in the width of the format's characters.
// The file that includes it defines
//   EACH_CHARACTER      the head of the loop over the format, up to its closing 0 or an error
//   READ_KIND           puts the format's next character in c
//   IS(c, letter)       the comparison of a character with a letter
// How it works: every character of the format has a class, and the table of steps says for the class and the step we are in
// which step comes next. The order of the variables and of the cases is the program's.
{
    int letterGap;              // from behind '9' to the letter for ten
    CYChar c = 0;
    int options;
    int group;
    int step;
    int minWidth;
    int digits;                 // the number behind the point, -1: none given
    char lead[2];               // a sign, or 0x
    int leadCount;
    int silent;                 // %n puts nothing out
    int isWideText;
    int total;
    int count;
    int base;
    char *out;
    union {
        char narrow[512];
        unsigned short wide[512];
    } room;

    total = 0;
    step = PLAIN;
    EACH_CHARACTER {
        group = c < ' ' || c > 'x' ? 0 : g_v26_0063f734[c - ' '] & 0xf;
        step = g_v26_0063f734[group * 8 + step] >> 4;
        switch (step) {
        case PLAIN:
        plain:
            *this += c;
            total++;
            break;

        case BEGIN:
            leadCount = minWidth = silent = 0;
            options = 0;
            digits = -1;
            isWideText = 0;
            break;

        case OPTION:
            switch (c) {
            case '-': options |= TO_THE_LEFT; break;
            case '+': options |= PLUS; break;
            case ' ': options |= BLANK; break;
            case '#': options |= MARKED; break;
            case '0': options |= ZEROS; break;
            }
            break;

        case WIDTH:
            if (IS(c, '*')) {
                minWidth = intArg(&args);
                if (minWidth < 0) {
                    options |= TO_THE_LEFT;
                    minWidth = -minWidth;
                }
            } else {
                minWidth = minWidth * 10 + (c - '0');
            }
            break;

        case POINT:
            digits = 0;
            break;

        case DIGITS:
            if (IS(c, '*')) {
                digits = intArg(&args);
                if (digits < 0)
                    digits = -1;
            } else {
                digits = digits * 10 + (c - '0');
            }
            break;

        case SIZE:
            switch (c) {
            case 'I':
                if (format[0] == '6' && format[1] == '4') {
                    format += 2;
                    options |= LONG64;
                } else {
                    step = PLAIN;
                    goto plain;
                }
                break;
            case 'h':
                options |= SHORT16;
                break;
            }
            break;

        case KIND:
            if (IS(c, 't')) {               // text as wide as the format's own: the kind stands behind it
                READ_KIND
            }
            switch (c) {
            case 'c':
                room.narrow[0] = (char)intArg(&args);
                out = room.narrow;
                count = 1;
                break;

            case 's': {
                int left;
                out = (char *)intArg(&args);
                if (out == 0)
                    out = (char *)g_v26_00671b58;
                left = digits == -1 ? 0x7fffffff : digits;
                char *end = out;
                if ((unsigned char)end[0] == MARK_0 && (unsigned char)end[1] == MARK_1) {     // a wide CYString's mark
                    unsigned short *first = (unsigned short *)(end + 2);
                    unsigned short *last = first;
                    while (left-- && *last)
                        ++last;
#if VERSION > 8
                    count = (unsigned)((char *)last - out) / 2;
                    isWideText = 1;
#else
                    isWideText = 1;
                    count = (unsigned)((char *)last - out) / 2;
#endif
                    out = (char *)first;
                } else {
                    while (left-- && *end)
                        ++end;
                    count = end - out;
                }
                break;
            }

            case 'n': {                     // how many characters there are so far
                void *result = (void *)intArg(&args);
                if (options & SHORT16)
                    *(short *)result = (short)total;
                else
                    *(int *)result = total;
                silent = 1;
                break;
            }

            case 'e':
            case 'f':
            case 'g':
            case 'E':
            case 'G': {                     // left to sprintf, without the width and the digits
                char single[3];
                single[0] = '%';
                single[1] = (char)c;
                single[2] = 0;
                out = room.narrow;
                sprintf(room.narrow, single, va_arg(args, double));
                count = strlen(room.narrow);
                break;
            }

            {
            case 'd':
            case 'i':
                options |= WITH_SIGN;
                base = 10;
                goto number;
            case 'u':
                base = 10;
                goto number;
            case 'p':
                digits = 2 * sizeof(void *);
            case 'X':
                letterGap = 'A' - ('9' + 1);
                base = 16;
                goto sixteen;
            case 'x':
                letterGap = 'a' - ('9' + 1);
                base = 16;
            sixteen:
                if (options & MARKED) {
                    lead[0] = '0';
                    lead[1] = (char)('x' - 'a' + ('9' + 1) + letterGap);       // x or X, like the digits
                    leadCount = 2;
                }
                goto number;
            case 'o':
                base = 8;
                if (options & MARKED)
                    options |= ZERO_FIRST;

            number:
                unsigned __int64 rest;
                int digit;
                __int64 value;
                if (options & LONG64) {
                    value = int64Arg(&args);
                } else if (options & SHORT16) {
                    if (options & WITH_SIGN)
                        value = (short)intArg(&args);
                    else
                        value = (unsigned short)intArg(&args);
                } else {
                    if (options & WITH_SIGN)
                        value = intArg(&args);
                    else
                        value = (unsigned)intArg(&args);
                }
                if ((options & WITH_SIGN) && value < 0) {
                    rest = -value;
                    options |= BELOW_ZERO;
                } else {
                    rest = value;
                }
                if (digits < 0)
                    digits = 1;
                else
                    options &= ~ZEROS;
                if (rest == 0)
                    leadCount = 0;
                out = &room.narrow[511];                // from the last digit to the first
                while (digits-- > 0 || rest != 0) {
                    digit = (int)(rest % base) + '0';
                    rest /= base;
                    if (digit > '9')
                        digit += letterGap;
                    *out-- = (char)digit;
                }
                count = &room.narrow[511] - out;
                ++out;
                if ((options & ZERO_FIRST) && (*out != '0' || count == 0)) {
                    *--out = '0';
                    ++count;
                }
                break;
            }
            }

            if (!silent) {
                int fill;
                if (options & WITH_SIGN) {
                    if (options & BELOW_ZERO) {
                        lead[0] = '-';
                        leadCount = 1;
                    } else if (options & PLUS) {
                        lead[0] = '+';
                        leadCount = 1;
                    } else if (options & BLANK) {
                        lead[0] = ' ';
                        leadCount = 1;
                    }
                }
                fill = minWidth - count - leadCount;
                if (!(options & (TO_THE_LEFT | ZEROS)) && fill > 0) {
                    append(CYChar(' '), fill);
                    total += fill;
                }
                if (leadCount > 0) {
                    append(lead, leadCount);
                    total += leadCount;
                }
                if ((options & ZEROS) && !(options & TO_THE_LEFT) && fill > 0) {
                    append(CYChar('0'), fill);
                    total += fill;
                }
                if (isWideText)
                    append((const unsigned short *)out, count);
                else
                    append(out, count);
                total += count;
                if ((options & TO_THE_LEFT) && fill > 0) {
                    append(CYChar(' '), fill);
                    total += fill;
                }
            }
            break;
        }
    }
    return total;
}
