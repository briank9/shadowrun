// STATUS: MATCH
// DOES: [Core] Returns the bits 0x7 of the 32-bit value at offset 0x1c of the object shifted right by 16 bits.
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
