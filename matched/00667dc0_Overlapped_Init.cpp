// STATUS: 62.3% push order: original pushes the memset args (push 8, push 0, lea) before the 0x1e0/0x1ec stores and zeroes 0x1e4 with pxor/movq; ours stores after the pushes
struct Overlapped {
  char flag;
  char pad_0[0x27];
  unsigned f28;
  char pad_1[0x1d8 - 0x2c];
  char pad_2[8];
  unsigned f1e0;
  unsigned f1e4;
  unsigned f1e8;
  unsigned f1ec;
  void Overlapped_Init(unsigned v);
};
// FUNCTION: 00667dc0
void Overlapped::Overlapped_Init(unsigned v) {
  f28 = v;
  f1e0 = 0;
  f1e4 = 0;
  f1e8 = 0;
  f1ec = 0;
  w_memset(pad_2, 0, 8);
  flag = 1;
}
