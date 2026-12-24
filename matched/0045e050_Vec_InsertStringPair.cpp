// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Inserts one pair of shared texts several times into an array.
// NAME: SharedStringPairArray_InsertN_0045e050
#define _SECURE_SCL 0
#include <vector>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;

struct RcStr {
    char* p;
    long* Rc() const { return (long*)(p - 4); }
    RcStr(const RcStr& o) : p(o.p) { if (p) InterlockedIncrement(Rc()); }
    ~RcStr() {
        if (p && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), g_heap);
    }
    RcStr& operator=(const RcStr& o) {
        if (p && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), g_heap);
        p = o.p;
        if (p) InterlockedIncrement(Rc());
        return *this;
    }
};
struct Pair { RcStr a, b; };
template<> inline void std::allocator<Pair>::deallocate(Pair* p, size_t) { Mem_FreeOrRelease(p, g_heap); }
typedef std::vector<Pair> Pairs;

// FUNCTION: 0045e050
void Insert(Pairs& v, Pairs::iterator where, unsigned count, const Pair& value) {
    v.insert(where, count, value);
}
