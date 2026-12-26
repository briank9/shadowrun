// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Image] Lets the PNG library scale the pixels back to their real number of bits.
// NAME: png_set_shift
struct Five { char b[5]; };
struct Tgt155 {
  char pad_0[0x60];
  unsigned flags_60;
  char pad_64[0xf1];
  Five data_155;
};

// FUNCTION: 00bace93
void __stdcall FUN_00bace93(Tgt155* p, const Five* src) {
  p->flags_60 |= 8;
  p->data_155 = *src;
}
