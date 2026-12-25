// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of the array of 4-byte entries that starts at the object.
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
