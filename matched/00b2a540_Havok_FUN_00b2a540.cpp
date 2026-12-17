// STATUS: MATCH
struct E8 { int a, b; };
struct Ix { char pad_0[2]; unsigned short idx; E8* At(E8* base); };
// FUNCTION: 00b2a540
E8* Ix::At(E8* base) { return base + idx; }
