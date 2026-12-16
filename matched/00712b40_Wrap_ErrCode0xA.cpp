// STATUS: 35.0% (partial; header was wrongly MATCH)
// FLAGS: /O1 /Gy
void bad_alloc_ctor_dtor(int a, int b, int c, int d);

// FUNCTION: 00712b40
void Wrap_ErrCode0xA(void) {
  int v = 4;
  bad_alloc_ctor_dtor(v, 10, 0, v);
}
