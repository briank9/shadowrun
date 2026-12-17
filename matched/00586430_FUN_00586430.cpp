// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Tb { char pad_0[0x210]; char* Get(int x); };
// FUNCTION: 00586430
char* Tb::Get(int x) { if ((unsigned)(x - 13) <= 7) return (char*)this + (x * 3 - 6) * 16; if (x == 21) return (char*)this + 0x390; return (char*)this + 0x210; }
