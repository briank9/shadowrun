// STATUS: 86.4% the original spills this to a local and reloads ecx after reading the argument; our order is reversed
// FLAGS: /O2 /Oy- /Gy /EHsc
struct Arr4 {
  int ArrayElemPtr_Stride4(int i);
};

// FUNCTION: 004ab550
int Arr4::ArrayElemPtr_Stride4(int i) {
  volatile int base = (int)this;
  return base + i * 4;
}
