// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Returns a part of a text as a new shared text.
// NAME: String_Substring
#include <string.h>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();
extern int g_heap;
struct String {
    char* p;
    String() : p(0) {}
    long* Rc() const { return (long*)(p - 4); }
    ~String() {
        if (p != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(Rc(), g_heap);
    }
    String& operator+=(char c);
    bool IsBlankWs();
    unsigned Len() const { return strnlen(p, 0x7fffffff); }
    operator const char*() const { return p; }
    String Mid(unsigned start, unsigned count);
};

// FUNCTION: 00474540
String String::Mid(unsigned start, unsigned count) {
    String r;
    const char* s = p;
    unsigned len = Len();
    unsigned end = start + count;
    if (end > len) end = len;
    if (!IsBlankWs()) {
        for (; start < end && (*this)[start] != 0; ++start)
            r += s[start];
    }
    return r;
}
