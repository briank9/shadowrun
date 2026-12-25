// STATUS: MATCH
// DOES: [Network] Returns the value for a packet number in the list of 128 entries (8 bytes each) at offset 0x498.
struct E { int a; int b; };
struct Obj { char pad_0[0x498]; E arr[128]; int FUN_0066b910(unsigned i, int); };
// FUNCTION: 0066b910
int Obj::FUN_0066b910(unsigned i, int) { return arr[i & 0x7f].a; }
