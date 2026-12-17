// STATUS: MATCH
struct IdxTable {
  char pad_0[0xac];
  int a[32];
  void Get(int* out, int i);
};

// FUNCTION: 00750550
void IdxTable::Get(int* out, int i) {
  int v = a[i]; *(out ? out : out) = v;
}
