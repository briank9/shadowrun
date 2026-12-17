// STATUS: MATCH
struct H { unsigned short pad0; unsigned short n; char* At() const; };
// FUNCTION: 00bdcfd0
char* H::At() const { int k = n * 17; return (char*)this + 0x18 + 4 * k; }
