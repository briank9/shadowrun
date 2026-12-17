// STATUS: MATCH
struct E { int a; int b; };
struct Obj { char pad_0[0x498]; E arr[128]; int FUN_0066b910(unsigned i, int); };
// FUNCTION: 0066b910
int Obj::FUN_0066b910(unsigned i, int) { return arr[i & 0x7f].a; }
