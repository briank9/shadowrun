// STATUS: MATCH
struct E { int a; int b; };
struct Obj { char pad_0[0x98]; E arr[128]; E* FUN_0066b8f0(unsigned i, int); };
// FUNCTION: 0066b8f0
E* Obj::FUN_0066b8f0(unsigned i, int) { return &arr[i & 0x7f]; }
