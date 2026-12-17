// STATUS: MATCH
struct FloatArr_004a18e0 {
  char pad[0x44];
  float* arr;
  void SetAt(int i, float v);
};

// FUNCTION: 004a18e0
void FloatArr_004a18e0::SetAt(int i, float v) {
  arr[i] = v;
}
