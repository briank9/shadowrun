// STATUS: MATCH
// DOES: [Animation] If the value at +0x00 of the object is zero, returns 0; otherwise if bit 31 (value 80000000) of the value at +0x08 is not set, returns 1; otherwise returns 0.
struct Gate9 {
  int p;
  int pad_4;
  unsigned flags;
  int Ok();
};

// FUNCTION: 00bd92f0
int Gate9::Ok() {
  if (p != 0 && !(flags & 0x80000000)) return 1;
  return 0;
}
