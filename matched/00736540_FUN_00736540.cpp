// STATUS: MATCH
// DOES: [Core] Sets the values at offsets 0x10, 0 and 8 of the object to zero and returns the object.
struct Z736540 {
  char a[16];
  int f10;
  Z736540* Reset();
};
// FUNCTION: 00736540
Z736540* Z736540::Reset() {
  f10 = 0;
  for (int k = 0; k < 16; k++) a[k] = 0;
  return this;
}
