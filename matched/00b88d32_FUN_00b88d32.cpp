// STATUS: MATCH
// int result: (f & 0x10) != 0x10 (thiscall, no args)
struct Flags { char pad_0[4]; int f; int Has10() const; };
// FUNCTION: 00b88d32
int Flags::Has10() const { return (f & 0x10) != 0x10; }
