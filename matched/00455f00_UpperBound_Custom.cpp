// STATUS: MATCH (VS2005 real STL, nested sink sss; scored symbol on the FUNCTION line)
// DOES: [Containers] Finds the first of the sorted 4-byte entries that does not come before the given value, by binary search; a given function compares two entries.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>
struct O; struct P8 { int a, b; }; struct P12 { int a, b, c; }; struct P16 { int a, b, c, d; };
template<class T, class F> void S(T* a, T* b, F f) { std::sort(a, b, f); }
template<class T, class F> void SS(T* a, T* b, F f) { std::stable_sort(a, b, f); }
template<class T, class F> void PS(T* a, T* m, T* b, F f) { std::partial_sort(a, m, b, f); }
template<class T, class F> void MH(T* a, T* b, F f) { std::make_heap(a, b, f); std::sort_heap(a, b, f); std::push_heap(a, b, f); std::pop_heap(a, b, f); }
template<class T, class F> void ALL(T* a, T* b, F f) { S(a, b, f); PS(a, a, b, f); MH(a, b, f); std::nth_element(a, a, b, f); }
void U1(O** a, O** b, bool (*f)(O*, O*)) { SS(a, b, f); } void U2(int* a, int* b, bool (*f)(int, int)) { SS(a, b, f); }

// FUNCTION: 00455f00 ??$_Lower_bound@PAHHHP6A_NHH@Z@std@@YAPAHPAH0ABHP6A_NHH@Z0@Z
void tw2_anchor_00455f00() {}
