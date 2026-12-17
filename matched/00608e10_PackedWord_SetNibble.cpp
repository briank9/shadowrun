// STATUS: 19.2% packed nibble setter; the compiler pushes esi earlier than the original (52 vs 50 bytes), register choice still differs
// Thiscall, 4 stack args (ret 0x10, arg 2 unused): packs t = ((y*2 | x) * 4) | x and writes it into the nibble at bit 4*idx of *this.
struct PackedWord {
  unsigned v_0;
  void SetNibble(int idx, int unused, unsigned x, unsigned y);
};

// FUNCTION: 00608e10
void PackedWord::SetNibble(int idx, int unused, unsigned x, unsigned y) {
  unsigned s = (unsigned)idx * 4;
  unsigned t = (y * 2 | x) * 4 | x;
  v_0 = (v_0 & ~(0xfu << s)) | (t << s);
}
