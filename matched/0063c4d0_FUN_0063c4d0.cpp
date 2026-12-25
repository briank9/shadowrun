// STATUS: MATCH
// DOES: [Network] Returns whether one of the two flags at offsets 0xcc and 0x38c is set.
// FLAGS: /O2 /Gy
struct BusyObj { char pad_0[0xcc]; char a; char pad_1[0x38c - 0xcd]; char b; int F(); };
int BusyObj::F() { if (a || b) return 1; return 0; }
// FUNCTION: 0063c4d0
