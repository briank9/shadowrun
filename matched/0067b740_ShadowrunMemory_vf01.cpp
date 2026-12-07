// STATUS: 15.7% register use right (inline table at this+8, edx pointer, eax index); loop shape wrong: original tests i<0x80 at the TOP (cmp; jae exit; jmp back), ours is rotated with the test at the bottom; for, while, do-while, break-form all compile the same
// ShadowrunMemory::vf01
struct ShadowrunMemory {
  char pad_0[4];
  unsigned char f4;
  char pad_5[3];
  unsigned f8[0x80];               // +0x8: the table is inline, its address is this+8
  void vf01();
};

// FUNCTION: 0067b740
void ShadowrunMemory::vf01() {
  unsigned i = 0;
  unsigned* p = f8;
  do {
    *p = (i & 0x1fff) | 0x20166000;
    i++;
    p++;
  } while (i < 0x80);
  f4 = 1;
}
