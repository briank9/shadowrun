// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Ring {
  char pad_0[0x8];
  int count_8;
  int PrevIndex(int i);
};

// FUNCTION: 00b8fd72
int Ring::PrevIndex(int param_1) {
  if (param_1 < 0 || param_1 >= count_8) {
    param_1 = -1;
  } else {
    param_1 = param_1 - 1;
    if (param_1 < 0) {
      param_1 = count_8 - 1;
    }
  }
  return param_1;
}
