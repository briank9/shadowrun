// STATUS: MATCH
// NAME: Stream_WriteText
// DOES: [Files] Writes a shared text with its closing zero to a stream.
#include <stddef.h>

extern "C" __declspec(dllimport) size_t __cdecl strnlen(const char* s, size_t maxlen);

struct StrSink {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void Set(const char* s, size_t n);   // slot 7 (0x1c)
};

// FUNCTION: 00472220
void __stdcall w_strnlen(StrSink* sink, const char** ps) {
    size_t n = strnlen(*ps, 0x7fffffff);
    sink->Set(*ps, n + 1);
}
