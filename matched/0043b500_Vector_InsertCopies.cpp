// STATUS: 31.1% VS2005 vector<refcounted str>::_Insert_n; _Tmp copy-ctor keeps p in edi + ebx zero reg in original, ours test eax,eax
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
void Str_Release(char* p);
struct E {
    char* p;
    long* Rc() const { return (long*)(p - 4); }
    E(const E& o) : p(o.p) { if (p) InterlockedIncrement(Rc()); }
    ~E() { if (p) Str_Release(p); }
    E() : p(0) {}
    E& operator=(const E& o);
};
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> M;

// FUNCTION: 0043b500
void Use(M& v, M::iterator w, unsigned int n, const E& r) { v.insert(w, n, r); }
