// STATUS: MATCH
struct Tbl {
  char pad[0x194];
  int Get(unsigned a, unsigned b);
};

// FUNCTION: 00a88bd0 ?Get@Tbl@@QAEHII@Z
int Tbl::Get(unsigned a, unsigned b) {
  unsigned char v = ((unsigned char*)this)[(a << 5) + b + 0x194];
  int r = v + 0x7b;
  return ((int*)this)[5 * r];
}
