// The buffer between the lexer and the parser, and the pointer that counts.
// CL_FLAGS 1.5.2.28: /EHsc /Ob1
#include "common/version.h"
#if PROGRAM_OF_9 == 1
#include "gplbcc/first.h"
#include "gplbcc/antlr.h"

// FUNCTION v901 0x004022c0
ANTLRTokenBuffer::ANTLRTokenBuffer(ANTLRTokenStream *_input, int _k, int _chunk_size)
{
    this->input = _input;
    this->k = _k;
    buffer_size = chunk_size = _chunk_size;
    buffer = (_ANTLRTokenPtr *)calloc(chunk_size + 1, sizeof(_ANTLRTokenPtr));
    if (buffer == 0)
        panic("cannot alloc token buffer");
    buffer++;                           // (the first place stays empty, so that tp - 1 is a place)
    tp = &buffer[0];
    last = tp - 1;
    next = &buffer[0];
    num_markers = 0;
    end_of_buffer = &buffer[buffer_size - 1];
    threshold = &buffer[(int)(buffer_size * (1.0 / 2.0))];
    _deleteTokens = 1;
}

// FUNCTION v901 0x00402390
static void f()
{
}

// FUNCTION v901 0x004023a0
ANTLRTokenBuffer::~ANTLRTokenBuffer()
{
    f();
    _ANTLRTokenPtr *p;
    if (_deleteTokens)
        for (p = buffer; p <= last; p++) {
            (*p)->deref();
            if ((*p)->nref() == 0)
                delete *p;
        }
    if (buffer != 0)
        free((char *)(buffer - 1));
}

// FUNCTION v901 0x004026b0
_ANTLRTokenPtr ANTLRTokenBuffer::getToken()
{
    if (tp <= last)
        return *tp++;
    if (num_markers == 0) {
        if (next > threshold)
            makeRoom();
    } else {
        if (next > end_of_buffer)
            extendBuffer();
    }
    *next = getANTLRToken();
    (*next)->ref();
    last = next;
    next++;
    tp = last;
    return *tp++;
}

// FUNCTION v901 0x00402400
void ANTLRTokenBuffer::rewind(int pos)
{
    tp = &buffer[pos];
    num_markers--;
}

// FUNCTION v901 0x00402420
int ANTLRTokenBuffer::mark()
{
    num_markers++;
    return tp - buffer;
}

// FUNCTION v901 0x00402720
_ANTLRTokenPtr ANTLRTokenBuffer::bufferedToken(int k)
{
    int need = tp > last ? k : k - (last - tp + 1);
    for (; need >= 1; need--) {
        if (next > end_of_buffer)
            extendBuffer();
        *next = getANTLRToken();
        (*next)->ref();
        last = next;
        next++;
    }
    return tp[k - 1];
}

// FUNCTION v901 0x00402430
void ANTLRTokenBuffer::makeRoom()
{
    int i;
    _ANTLRTokenPtr *p;
    _ANTLRTokenPtr *q;
    if (_deleteTokens)
        for (p = buffer; p <= last - (k - 1); p++) {
            (*p)->deref();
            if ((*p)->nref() == 0)
                delete *p;
        }
    p = buffer;
    q = last - (k - 1) + 1;
    for (i = 1; i <= k - 1; i++) {
        *p = *q;
        p++;
        q++;
    }
    next = &buffer[k - 1];
    tp = &buffer[k - 1];
    last = tp - 1;
}

// FUNCTION v901 0x004024e0
void ANTLRTokenBuffer::extendBuffer()
{
    int save_last = last - buffer, save_tp = tp - buffer, save_next = next - buffer;
    buffer_size += chunk_size;
    buffer = (_ANTLRTokenPtr *)realloc(buffer - 1, (buffer_size + 1) * sizeof(_ANTLRTokenPtr));
    if (buffer == 0)
        panic("cannot alloc token buffer");
    buffer++;
    tp = buffer + save_tp;
    last = buffer + save_last;
    next = buffer + save_next;
    end_of_buffer = &buffer[buffer_size - 1];
    threshold = &buffer[(int)(buffer_size * (1.0 / 2.0))];
}

// FUNCTION v901 0x00402590
void ANTLRTokenPtr::ref() const
{
    if (ptr_ != 0)
        ptr_->ref();
}

// FUNCTION v901 0x004025a0
void ANTLRTokenPtr::deref()
{
    if (ptr_ != 0) {
        ptr_->deref();
        if (ptr_->nref() == 0) {
            delete ptr_;
            ptr_ = 0;
        }
    }
}

// FUNCTION v901 0x004025e0
ANTLRTokenPtr::~ANTLRTokenPtr()
{
    deref();
}

// FUNCTION v901 0x004025f0
void ANTLRTokenPtr::operator=(ANTLRTokenPtr lhs)
{
    lhs.ref();
    deref();
    ptr_ = lhs.ptr_;
}

// FUNCTION v901 0x00402660
void ANTLRTokenPtr::operator=(ANTLRAbstractToken *addr)
{
    if (addr != 0)
        addr->ref();
    deref();
    ptr_ = addr;
}

// AT v901 0x00402350 ?getANTLRToken@ANTLRTokenBuffer@@UAEPAVANTLRAbstractToken@@XZ
// AT v901 0x00402360 ?bufferSize@ANTLRTokenBuffer@@UAEHXZ
// AT v901 0x00402370 ?minTokens@ANTLRTokenBuffer@@UAEHXZ
// AT v901 0x00402380 ?setMinTokens@ANTLRTokenBuffer@@UAEXH@Z
// AT v901 0x004022b0 ?panic@ANTLRTokenBuffer@@UAEXPAD@Z
// AT v901 0x00402690 ??_GANTLRTokenBuffer@@UAEPAXI@Z
// AT v901 0x00496704 _kRadiansPerDegree
// AT v901 0x004ac058 __bad_alloc_Message
#endif
