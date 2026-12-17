// STATUS: MATCH
struct R { char pad_0[0x1c]; int f1c; char pad_20[0x54-0x20]; int f54; int Ok(); };
// FUNCTION: 00633ac0
int R::Ok() { return f1c != 0 || f54 == 1; }
