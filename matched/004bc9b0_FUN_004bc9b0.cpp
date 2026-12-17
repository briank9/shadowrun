// STATUS: MATCH
struct S004bc9b0 {
  char pad_0[0x1c];
  unsigned f_1c;
  unsigned FUN_004bc9b0();
};

// FUNCTION: 004bc9b0
unsigned S004bc9b0::FUN_004bc9b0() {
  unsigned v = *(volatile unsigned*)&f_1c;
  return (v >> 16) & 7;
}
