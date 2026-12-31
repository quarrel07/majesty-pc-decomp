// Copying and measuring text with a limit. The editor was built with an older header of these functions (one of a DirectX SDK) than the one that goes with its compiler;
// these are written after what the program does.
#pragma once

inline HRESULT __stdcall StringCopyWorkerA(char* to, size_t size, const char* from);
inline HRESULT __stdcall StringLengthWorkerA(const char* text, size_t most, size_t* length);
inline HRESULT __stdcall StringLengthWorkerW(const wchar_t* text, size_t most, size_t* length);

const size_t LONGEST_TEXT = 0x7fffffff;

inline HRESULT __stdcall StringCchCopyA(char* to, size_t size, const char* from)
{
    HRESULT result;
    if (size > LONGEST_TEXT)
        result = E_INVALIDARG;
    else
        result = StringCopyWorkerA(to, size, from);
    return result;
}

inline HRESULT __stdcall StringCchLengthA(const char* text, size_t most, size_t* length)
{
    HRESULT result;
    if (text == NULL || most > LONGEST_TEXT)
        result = E_INVALIDARG;
    else
        result = StringLengthWorkerA(text, most, length);
    return result;
}

inline HRESULT __stdcall StringCchLengthW(const wchar_t* text, size_t most, size_t* length)
{
    HRESULT result;
    if (text == NULL || most > LONGEST_TEXT)
        result = E_INVALIDARG;
    else
        result = StringLengthWorkerW(text, most, length);
    return result;
}

inline HRESULT __stdcall StringCopyWorkerA(char* to, size_t size, const char* from)
{
    HRESULT result = S_OK;
    if (size == 0)
        result = E_INVALIDARG;
    else
    {
        while (size && *from != '\0')
        {
            *to++ = *from++;
            size--;
        }
        if (size == 0)
        {
            to--;
            result = (HRESULT)0x8007007A;
        }
        *to = '\0';
    }
    return result;
}

inline HRESULT __stdcall StringLengthWorkerA(const char* text, size_t most, size_t* length)
{
    HRESULT result = S_OK;
    size_t was = most;
    while (most && *text != 0)
    {
        text++;
        most--;
    }
    if (most == 0)
        result = E_INVALIDARG;
    if (SUCCEEDED(result) && length)
        *length = was - most;
    return result;
}

inline HRESULT __stdcall StringLengthWorkerW(const wchar_t* text, size_t most, size_t* length)
{
    HRESULT result = S_OK;
    size_t was = most;
    while (most && *text != 0)
    {
        text++;
        most--;
    }
    if (most == 0)
        result = E_INVALIDARG;
    if (SUCCEEDED(result) && length)
        *length = was - most;
    return result;
}
