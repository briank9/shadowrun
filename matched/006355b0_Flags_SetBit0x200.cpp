// STATUS: MATCH
struct Obj {
  char pad_0[0x2e4];
  int value;
  char pad_2e8[0x464 - 0x2e8];
  unsigned flags;
  void Update(int value);
  void SetBit0x200(bool clear);
};

// FUNCTION: 006355b0
void Obj::SetBit0x200(bool clear) {
  if (clear) {
    if (!(flags & 0x200)) return;
    flags &= ~0x200;
  } else {
    if (flags & 0x200) return;
    flags |= 0x200;
  }
  Update(value);
}
