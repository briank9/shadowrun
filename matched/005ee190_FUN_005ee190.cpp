// STATUS: MATCH - vector::assign(first, last), not clear()
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Replaces a list of path points by a range of other points.
// NAME: PathPointVector_AssignRange_005ee190
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct AssignItem36 { int a[9]; };
template<> inline void std::allocator<AssignItem36>::deallocate(AssignItem36* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<AssignItem36> M;


void U1(M& v, M::iterator w, unsigned int n, const AssignItem36& r) { v.insert(w, n, r); }
typedef M::iterator (M::*PF1)(M::iterator, const AssignItem36&); PF1 U2() { return &M::insert; }
typedef void (M::*PF2)(unsigned int); PF2 U3() { return &M::reserve; }
typedef void (M::*PF3)(unsigned int, AssignItem36); PF3 U4() { return &M::resize; }
typedef void (M::*PF4)(const AssignItem36&); PF4 U5() { return &M::push_back; }
void U6(M& v, M::iterator w, AssignItem36* a, AssignItem36* b) { v.insert(w, a, b); }
typedef M::iterator (M::*PF5)(M::iterator); PF5 U7() { return &M::erase; }
typedef M::iterator (M::*PF6)(M::iterator, M::iterator); PF6 U8() { return &M::erase; }
void U9(M* d, const M& s) { new (d) M(s); }
void U10(M& d, const M& s) { d = s; }
typedef void (M::*PF7)(unsigned int, const AssignItem36&); PF7 U11() { return &M::assign; }
void U12(M* d) { d->~M(); }
typedef void (M::*PF8)(unsigned int); PF8 U13() { return &M::resize; }
void U14(M& v, M::const_iterator a, M::const_iterator b) { v.insert(v.end(), a, b); }

template void M::assign<AssignItem36* >(AssignItem36*, AssignItem36*);
// FUNCTION: 005ee190
void stl_anchor_00689e00() {}
