// STATUS: MATCH
struct DwordArray {
  char pad_0[0x2c];
  int* data;
  int count;
  bool ContainsDword(int v);
};

// FUNCTION: 008ef310
bool DwordArray::ContainsDword(int v) {
  for (int i = 0; i < count; ++i) {
    if (data[i] == v) return true;
  }
  return false;
}
