// STATUS: MATCH (VS2005 real STL vector<handle>::reserve, sink form; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Makes room for a number of 4-byte values in a list and keeps the old contents.
// NAME: DwordList_ReserveKeep_00791740
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct Obj { char pad_0[0xc]; long rc; void Destroy(); };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct E { unsigned h;
  E() : h(0) {}
  E(const E& o) : h(o.h) { Obj* p = Resolve(&g_HandleTable[h & 0xffff], h); if (p) InterlockedIncrement(&p->rc); }
  E& operator=(const E& o);
  ~E() { Obj* o = Resolve(&g_HandleTable[h & 0xffff], h); if (o && InterlockedDecrement(&o->rc) == 0) o->Destroy(); } };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> M;


void U1(M& v, M::iterator w, unsigned int n, const E& r) { v.insert(w, n, r); }
typedef M::iterator (M::*PF1)(M::iterator, const E&); PF1 U2() { return &M::insert; }
typedef void (M::*PF2)(unsigned int); PF2 U3() { return &M::reserve; }
typedef void (M::*PF3)(unsigned int, E); PF3 U4() { return &M::resize; }
typedef void (M::*PF4)(const E&); PF4 U5() { return &M::push_back; }
void U6(M& v, M::iterator w, E* a, E* b) { v.insert(w, a, b); }
typedef M::iterator (M::*PF5)(M::iterator); PF5 U7() { return &M::erase; }
typedef M::iterator (M::*PF6)(M::iterator, M::iterator); PF6 U8() { return &M::erase; }
void U9(M* d, const M& s) { new (d) M(s); }
void U10(M& d, const M& s) { d = s; }
typedef void (M::*PF7)(unsigned int, const E&); PF7 U11() { return &M::assign; }
void U12(M* d) { d->~M(); }
typedef void (M::*PF8)(unsigned int); PF8 U13() { return &M::resize; }
void U14(M& v, M::const_iterator a, M::const_iterator b) { v.insert(v.end(), a, b); }

// FUNCTION: 00791740 ?reserve@?$vector@UE@@V?$allocator@UE@@@std@@@std@@QAEXI@Z
void stl_anchor_00791740() {}
