// STATUS: MATCH
// DOES: [Core] Returns the 32-bit value at offset 4 of the object times 0x6c.
struct S {
  int pad_0;
  int n;
  int FUN_007a2870();
};

// FUNCTION: 007a2870
int S::FUN_007a2870() { return n * 0x6c; }
