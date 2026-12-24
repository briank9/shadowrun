// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Lets go of the old text and gets memory for a new text of a given length.
// NAME: SharedString_Allocate
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern void* DAT_0118f424;

struct RcStr {
    char* s;
    void Reserve(unsigned int n);
};

// FUNCTION: 004118c0
void RcStr::Reserve(unsigned int n) {
    if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0)
        Mem_FreeOrRelease(s - 4, DAT_011e86d8);
    if (n == 0) {
        s = 0;
        return;
    }
    int* p = (int*)Mem_AllocWithTlsHeap(n + 5, DAT_0118f424);
    if (!p) throw std::bad_alloc();
    s = (char*)p;
    *(int*)s = 1;
    s += 4;
    s[n] = 0;
}
