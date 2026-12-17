// STATUS: MATCH
struct H { unsigned short pad0; unsigned short n; char* At() const; };
// FUNCTION: 00bdcfb0
char* H::At() const { int k = n * 15; return (char*)this + 0x10 + 4 * k; }
