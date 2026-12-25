// STATUS: MATCH
// DOES: [Core] Returns one of ten 48-byte parts of the object: the numbers 13 to 20 and 21 have their own part, all others share the one at offset 0x210.
// FLAGS: /O2 /Gy
struct Tb { char pad_0[0x210]; char* Get(int x); };
// FUNCTION: 00586430
char* Tb::Get(int x) { if ((unsigned)(x - 13) <= 7) return (char*)this + (x * 3 - 6) * 16; if (x == 21) return (char*)this + 0x390; return (char*)this + 0x210; }
