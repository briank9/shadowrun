// STATUS: MATCH (VS2005 real STL instantiation, vs4; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Inserts a range of 4-byte values into an array.
// NAME: DwordVector_InsertRange_004638a0
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct E { int a[1]; };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> M;


void U1(M& v, M::iterator w, unsigned int n, const E& r) { v.insert(w, n, r); }
typedef M::iterator (M::*PF1)(M::iterator, const E&); PF1 U2() { return &M::insert; }
typedef void (M::*PF2)(unsigned int); PF2 U3() { return &M::reserve; }
typedef void (M::*PF3)(unsigned int, E); PF3 U4() { return &M::resize; }
typedef void (M::*PF4)(const E&); PF4 U5() { return &M::push_back; }
void U6(M& v, M::iterator w, M::const_iterator a, M::const_iterator b) { v.insert(w, a, b); }
typedef M::iterator (M::*PF5)(M::iterator); PF5 U7() { return &M::erase; }
typedef M::iterator (M::*PF6)(M::iterator, M::iterator); PF6 U8() { return &M::erase; }
void U9(M* d, const M& s) { new (d) M(s); }
void U10(M& d, const M& s) { d = s; }
typedef void (M::*PF7)(unsigned int, const E&); PF7 U11() { return &M::assign; }
void U12(M* d) { d->~M(); }
typedef void (M::*PF8)(unsigned int); PF8 U13() { return &M::resize; }
void U14(M& v, M::const_iterator a, M::const_iterator b) { v.insert(v.end(), a, b); }

// FUNCTION: 004638a0 ??$_Insert@V?$_Vector_const_iterator@UE@@V?$allocator@UE@@@std@@@std@@@?$vector@UE@@V?$allocator@UE@@@std@@@std@@QAEXV?$_Vector_iterator@UE@@V?$allocator@UE@@@std@@@1@V?$_Vector_const_iterator@UE@@V?$allocator@UE@@@std@@@1@1Uforward_iterator_tag@1@@Z
void stl_anchor_004638a0() {}
