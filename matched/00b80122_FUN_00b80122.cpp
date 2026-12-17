// STATUS: MATCH
// this + 8 + m*i (thiscall, 1 int arg)
struct Stride { char pad_0[4]; int m; char* At(int i) const; };
// FUNCTION: 00b80122
char* Stride::At(int i) const { return (char*)this + m * i + 8; }
