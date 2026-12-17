// STATUS: MATCH
// FLAGS: /O2 /Oy- /Gy /EHsc
struct Arr4 {
  int ArrayElemPtr_Stride4(int i);
};

// FUNCTION: 004ab550
int Arr4::ArrayElemPtr_Stride4(int i) {
  volatile int base = (int)this;
  int k = *(volatile int*)&i;
  return *(volatile int*)&base + k * 4;
}
