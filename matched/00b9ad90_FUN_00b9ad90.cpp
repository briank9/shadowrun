// STATUS: MATCH (from scratch: thiscall, a == b via a - b == 0 test, /O1 gives inc)
// FLAGS: /O1 /Gy
struct Pair2 { char pad_0[0x9c]; int a; int b; int Eq(); };

// FUNCTION: 00b9ad90
int Pair2::Eq() { int r = a - b; return r == 0; }
