// STATUS: MATCH
// DOES: [Physics] If the value at +0x1c of the object is zero, returns 0; otherwise returns the value at +0x20 minus 20.
// FUNCTION: 00acb0e0
struct Pool {
  char pad_0[0x1c];
  int count;
  int limit;
  int Remaining();
};

int Pool::Remaining() {
  if (count == 0) return 0;
  return limit - 0x14;
}
