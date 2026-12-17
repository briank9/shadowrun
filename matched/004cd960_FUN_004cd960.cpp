// STATUS: MATCH
struct S004cd960 {
  char pad_0[0x18];
  unsigned f_18;
  unsigned FUN_004cd960();
};

// FUNCTION: 004cd960
unsigned S004cd960::FUN_004cd960() {
  return (f_18 + 7) >> 3;
}
