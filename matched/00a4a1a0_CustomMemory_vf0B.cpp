// STATUS: MATCH
struct CustomMemory {
  virtual int vf0B(int n);
};

// FUNCTION: 00a4a1a0
int CustomMemory::vf0B(int n) {
  if (n > 0x10) {
    return ((n + 0xf) & 0xfffffff0) + 0x10;
  }
  return n + 8;
}
