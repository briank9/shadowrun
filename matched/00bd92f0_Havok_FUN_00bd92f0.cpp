// STATUS: MATCH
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
