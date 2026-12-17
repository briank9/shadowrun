// STATUS: 86.9% f1e4/f1e8 zero pair is pxor+movq in the original (ours two stores); the rest matches (ref-form stores on f1e0/f1ec)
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
extern "C" void* memset(void*, int, unsigned int);
#pragma function(memset)
// FUNCTION: 00667dc0
void Overlapped::Overlapped_Init(unsigned v) {
  f28 = v;
  { unsigned& q = f1e0; q = 0; }
  f1e4 = 0;
  f1e8 = 0;
  { unsigned& q = f1ec; q = 0; }
  memset(pad_2, 0, 8);
  flag = 1;
}
