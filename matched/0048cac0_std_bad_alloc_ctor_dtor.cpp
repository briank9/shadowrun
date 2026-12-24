// STATUS: MATCH (game WSPair-vector Reserve, copy of 0048c170)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Gets room for more pairs of shared texts in an array.
// NAME: TextPairArray_Reserve_0048cac0
#include <new>
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); } };
struct WSPair { WS a; WS b; };

struct WSPairVec {
    WSPair* data;   // +0x00
    int count;      // +0x04
    int capacity;   // +0x08
    int minGrow;    // +0x0c
    void Reserve(int n);
};

// FUNCTION: 0048cac0
void WSPairVec::Reserve(int n)
{
    if (n > capacity) {
        int* pn = &n; *pn = n < minGrow ? minGrow : n;
        WSPair* nd = (WSPair*)Mem_AllocWithTlsHeap(n * sizeof(WSPair), g_heap);
        if (!nd) throw std::bad_alloc();
        for (int i = 0; i < count; i++) {
            new (&nd[i]) WSPair(data[i]);
            data[i].~WSPair();
        }
        Mem_FreeOrRelease(data, g_heap);
        data = nd;
        capacity = n;
    }
}
