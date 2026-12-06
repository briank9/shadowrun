// STATUS: MATCH
// Thiscall: stores a float value (stack arg 1) into the array at this+0x14 at index (stack arg 2).
struct Array {
  char pad_0[0x14];
  float* data_14;
  void SetAtIndex(float value, int index);
};

// FUNCTION: 00797dd0
void Array::SetAtIndex(float value, int index) {
  data_14[index] = value;
}
