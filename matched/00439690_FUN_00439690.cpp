// STATUS: MATCH
// DOES: [Containers] Moves an iterator over single bits one bit back, to the last bit of the previous 32-bit value where needed.
struct Cursor {
  char* p;
  int n;
  Cursor* Step();
};
// FUNCTION: 00439690
Cursor* Cursor::Step() {
  if (n != 0) {
    n = n - 1;
  } else {
    p = p - 4;
    n = 0x1f;
  }
  return this;
}
