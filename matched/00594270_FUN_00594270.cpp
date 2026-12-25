// STATUS: MATCH
// DOES: [Core] Returns whether the bit with the given number is set in the first 16-bit value of the object.
// FLAGS: /O2 /Gy
struct Flags { unsigned short bits; bool Test(int i) const; };
bool Flags::Test(int i) const { return (bits & (1 << i)) != 0; }
// FUNCTION: 00594270
