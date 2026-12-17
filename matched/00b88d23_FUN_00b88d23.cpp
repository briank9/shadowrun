// STATUS: MATCH
// int result: (f & 0x20) != 0x20 (thiscall, no args)
struct Flags { char pad_0[4]; int f; int Has20() const; };
// FUNCTION: 00b88d23
int Flags::Has20() const { return (f & 0x20) != 0x20; }
