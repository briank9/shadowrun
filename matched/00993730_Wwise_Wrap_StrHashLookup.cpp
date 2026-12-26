// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Finds the id of a wide text in the name table of a bank.
struct S { void* lookup(unsigned int hash, const unsigned short* s); void* F(const unsigned short* s); };
// FUNCTION: 00993730
void* S::F(const unsigned short* s) { const unsigned short* p = s; unsigned int h = 5381; int c; while ((c = *p++) != 0) h = h * 33 + c; return lookup(h, s); }
