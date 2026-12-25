// STATUS: MATCH (VS2005 real STL deque<216-byte T>::_Growmap, std::allocator; scored symbol on the FUNCTION line)
// DOES: [Containers] Makes room for n more blocks in the pointer table of a double-ended queue of 216-byte entries.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <deque>
#include <new>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct X { int a[54]; };
template<> inline void std::allocator<X>::deallocate(X* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
template<> inline void std::allocator<X*>::deallocate(X** p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::deque<X> M;
typedef void (M::*PF4)(const X&); PF4 U5() { return &M::push_back; } PF4 U6() { return &M::push_front; }

// FUNCTION: 00459700 ?_Growmap@?$deque@UX@@V?$allocator@UX@@@std@@@std@@IAEXI@Z
void big_1616_anchor_00459700() {}
