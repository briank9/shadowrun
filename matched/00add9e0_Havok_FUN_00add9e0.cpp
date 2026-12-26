// STATUS: MATCH (statement order w16 = nr before w14 += 0x40)
// DOES: [Physics] Takes up to 0x40 bodies from an order; tells whether more are left.
// NAME: hkIntegrateJob_popGravity_00add9e0
// thiscall with two out/in pointers: copies table[idx] into out->+4; if the count at +0x16 exceeds 0x40,
// moves 0x40 units from it to +0x14 and returns 1.
struct Out_00add9e0 {
  int pad_0;
  unsigned int v4;      // +4
  char pad_8[0xe];
  unsigned short w16;   // +0x16
};
struct Ring_00add9e0 {
  char pad_0[2];
  unsigned short idx;   // +2
  char pad_4[0x10];
  unsigned short w14;   // +0x14
  unsigned short w16;   // +0x16
  int Step(unsigned int** tbl, Out_00add9e0* out);
};

// FUNCTION: 00add9e0
int Ring_00add9e0::Step(unsigned int** tbl, Out_00add9e0* out) {
  out->v4 = (*tbl)[idx];
  unsigned short r = w16;
  if (r > 0x40) {
    unsigned short nr = r - 0x40; w16 = nr; w14 += 0x40; out->w16 = 0x40;
    return 1;
  }
  return 0;
}
