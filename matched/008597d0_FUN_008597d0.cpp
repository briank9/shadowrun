// STATUS: 32.6% real VS2005 std::copy_backward for 3-float struct (x87, /O2 /Gy); ours one instruction longer (46 vs 44 bytes)
// FLAGS: /O2 /Gy
#define _SECURE_SCL 0
#include <algorithm>
struct E { float x, y, z; };
E* U(E* a, E* b, E* d) { return std::copy_backward(a, b, d); }
// FUNCTION: 008597d0 ??$_Copy_backward_opt@PAUE@@PAU1@Urandom_access_iterator_tag@std@@@std@@YAPAUE@@PAU1@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
void stl_anchor_008597d0() {}
