// STATUS: MATCH
// DOES: [Network] Sets the 64-bit number in all 20 entries (16 bytes each, from offset 8 on) to unset.
struct Slot65 { unsigned lo; unsigned hi; unsigned pad_8; unsigned pad_c; };
struct Store65 {
  char pad_0[8];
  Slot65 s[20];
  Store65* Reset();
};
// FUNCTION: 0065f0d0
Store65* Store65::Reset() {
  Slot65* p = s;
  int i = 19;
  do {
    p->lo = 0;
    p->hi = 0x80000000u;
    ++p;
  } while (--i >= 0);
  return this;
}
