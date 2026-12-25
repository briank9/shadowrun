// STATUS: MATCH
// DOES: [Menus] Returns whether a game type may be used on the present map of the list by the public match preferences; always true while they are switched off.
// FLAGS: /O2 /Gy /EHsc
struct GObj43 { bool Test(void* p, int a); };
extern GObj43* g_43c900;
struct Q43 { char pad_0[8]; void* p8; int Neg(int a); };
// FUNCTION: 0043c900
int Q43::Neg(int a) { return !g_43c900->Test(p8, a); }
