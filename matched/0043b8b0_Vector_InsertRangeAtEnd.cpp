// STATUS: MATCH twin of 0043b500
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Inserts copies of a shared text into an array.
// NAME: SharedStringArray_InsertN_0043b8b0
#define _SECURE_SCL 0
#include <vector>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct E {
    char* p;
    long* Rc() const { return (long*)(p - 4); }
    E(const E& o) : p(o.p) { if (p) { long* rc = Rc(); InterlockedIncrement(rc); } }
    ~E() { if (p && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), DAT_011e86d8); }
    E() : p(0) {}
    E& operator=(const E& o) {
        if (p && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(p - 4, DAT_011e86d8);
        p = o.p;
        if (p) InterlockedIncrement(Rc());
        return *this;
    }
};
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> M;

// FUNCTION: 0043b8b0
void Use(M& v, M::iterator w, unsigned int n, const E& r) { v.insert(w, n, r); }
