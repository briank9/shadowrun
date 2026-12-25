// STATUS: MATCH
// DOES: [Network] Returns whether two key parts of 16 bytes differ.
// FLAGS: /O2 /Gy
// FUNCTION: 00453110
int __cdecl Cmp(const void* a, const void* b, unsigned n);
struct X { unsigned char b0; char b1; char name[16]; __forceinline unsigned char Eq(const unsigned char* a) const { if (*a != 0) return b0; return Cmp(a + 2, name, 16) == 0; } int Ne(const unsigned char* a) const; bool Ne2(const unsigned char* a) const; };
int X::Ne(const unsigned char* a) const { return !Eq(a); }
