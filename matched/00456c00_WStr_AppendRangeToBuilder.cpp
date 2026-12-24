// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Returns a part of a text.
// NAME: WString_Mid_00456c00
#include <string.h>
#include <wchar.h>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();
extern int g_heap;
struct WString {
    wchar_t* p;
    WString() : p(0) {}
    long* Rc() const { return (long*)((char*)p - 4); }
    ~WString() {
        if (p != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(Rc(), g_heap);
    }
    WString& operator+=(wchar_t c);
    bool IsBlankWide();
    unsigned Len() const { return wcsnlen(p, 0x7fffffff); }
    operator const wchar_t*() const { return p; }
    WString Mid(unsigned start, unsigned count);
};

// FUNCTION: 00456c00
WString WString::Mid(unsigned start, unsigned count) {
    WString r;
    const wchar_t* s = p;
    unsigned len = Len();
    unsigned end = start + count;
    if (end > len) end = len;
    if (!IsBlankWide()) {
        for (; start < end && (*this)[start] != 0; ++start)
            r += s[start];
    }
    return r;
}
