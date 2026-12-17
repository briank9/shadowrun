// STATUS: MATCH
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
