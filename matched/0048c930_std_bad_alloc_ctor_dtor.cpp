// STATUS: MATCH (game Vec<{int,WS,bool}> Reserve; allocation through a forceinline helper fixes the post-loop reload order)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Gets room for more shared texts in an array.
// NAME: SharedStringArray_Reserve_0048c930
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

struct Elem { int a; WS s; bool b; };

static __forceinline Elem* AllocElems(int n)
{
    void* p = Mem_AllocWithTlsHeap(n * sizeof(Elem), g_heap);
    if (!p) throw std::bad_alloc();
    return (Elem*)p;
}

struct WSVec {
    Elem* data;       // +0x00
    int count;      // +0x04
    int capacity;   // +0x08
    int minGrow;    // +0x0c
    void Reserve(int n);
};

// FUNCTION: 0048c930
void WSVec::Reserve(int n)
{
    if (n > capacity) {
        int* pn = &n; *pn = n < minGrow ? minGrow : n;
        Elem* nd = AllocElems(n);
        for (int i = 0; i < count; i++) {
            new (&nd[i]) Elem(data[i]);
            data[i].~Elem();
        }
        Mem_FreeOrRelease(data, g_heap);
        data = nd;
        capacity = n;
    }
}
