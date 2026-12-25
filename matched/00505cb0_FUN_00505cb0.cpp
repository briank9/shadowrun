// STATUS: MATCH (gen_clusters: E06)
// DOES: [Containers] Copies a range of entries backwards: a helper that only passes the range on to the copy function for this kind of entry.
// std::_Move_backward_opt<T*, T*, random_access_iterator_tag, _Undefined_move_tag> (VS2005 SP1 xutility): tail jump
// into _Copy_backward_opt(first, last, dest, cat, _Ptr_cat(first, dest), _Range_checked_iterator_tag()); both tags
// come from one empty local. T has an inline (refcounting) operator= so _Copy_backward_opt stays out of line.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <memory>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct Elem { char* s;
  long* Rc() const { return (long*)(s - 4); }
  Elem& operator=(const Elem& o) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
};
typedef Elem E;

// FUNCTION: 00505cb0 ??$_Move_backward_opt@PAUElem@@PAU1@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@3@@std@@YAPAUElem@@PAU1@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
template E* std::_Move_backward_opt<E*, E*, std::random_access_iterator_tag, std::_Undefined_move_tag>(
    E*, E*, E*, std::random_access_iterator_tag, std::_Undefined_move_tag, std::_Range_checked_iterator_tag);
