// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Flags { unsigned short bits; bool Test(int i) const; };
bool Flags::Test(int i) const { return (bits & (1 << i)) != 0; }
// FUNCTION: 00594270
