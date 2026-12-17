// STATUS: MATCH
struct Cur {
  int base;
  unsigned idx;
  Cur* Step();
};
// FUNCTION: 00439cf0
Cur* Cur::Step() {
  if (idx < 0x1f) {
    idx = idx + 1;
  } else {
    base = base + 4;
    idx = 0;
  }
  return this;
}
