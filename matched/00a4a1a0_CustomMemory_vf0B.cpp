// STATUS: MATCH
// DOES: [Memory] Works out how much memory a request really takes: rounded up to 16 plus 16 for large ones, plus 8 for small ones.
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
