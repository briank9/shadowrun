// STATUS: MATCH
// FUNCTION: 007dd650
struct FloatArrayOwner {
  char pad_0[0xf4];
  float* arrA;
  char pad_f8[0x134 - 0xf8];
  float* arrB;
  float Obj_GetFloatFromArray(int idx, char which);
};

float FloatArrayOwner::Obj_GetFloatFromArray(int idx, char which) {
  if (which != 0) {
    return arrB[idx];
  }
  return arrA[idx];
}
