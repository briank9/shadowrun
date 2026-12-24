// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Inserts one credits section several times into an array.
// NAME: CreditsSectionArray_InsertN_0045f060
#define _SECURE_SCL 0
#include <vector>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
    WS& operator=(const WS& o);
    ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); }
};
struct E { WS a; WS b; };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
struct R { int a; int b; std::vector<E> v; };
template<> inline void std::allocator<R>::deallocate(R* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<R> M;

void U1(M& v, M::iterator w, unsigned int n, const R& r) { v.insert(w, n, r); }

// FUNCTION: 0045f060 ?_Insert_n@?$vector@UR@@V?$allocator@UR@@@std@@@std@@IAEXV?$_Vector_iterator@UR@@V?$allocator@UR@@@std@@@2@IABUR@@@Z
void stl_anchor_0045f060() {}
