// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Lets go of the old text and gets memory for a new wide text of a given length.
// NAME: SharedWString_Allocate
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern void* DAT_0118f420;

inline void* operator new[](unsigned int n, void* heap, int) {
    return Mem_AllocWithTlsHeap(n, heap);
}

struct RcWStr {
    wchar_t* s;
    void Reserve(unsigned int n);
};

// FUNCTION: 00411810
void RcWStr::Reserve(unsigned int n) {
    if (s != 0 && InterlockedDecrement((long*)((char*)s - 4)) == 0)
        Mem_FreeOrRelease((char*)s - 4, DAT_011e86d8);
    if (n == 0) {
        s = 0;
        return;
    }
    int* p = (int*)new (DAT_0118f420, 0) wchar_t[n + 3];
    if (!p) throw std::bad_alloc();
    s = (wchar_t*)p;
    *(int*)s = 1;
    s = (wchar_t*)((char*)s + 4);
    s[n] = 0;
}
