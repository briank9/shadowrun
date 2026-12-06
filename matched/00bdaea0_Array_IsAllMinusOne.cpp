// STATUS: 23.3% loop shape differs: original keeps the counter in eax and the count in edx (cmp eax,edx; jle); ours keeps the counter in edx
// FLAGS: /O1 /Gy
struct Array_IsAllMinusOne_A {
  int* data_0;
  char pad_4[4];
  int count_8;
  bool IsAllMinusOne();
};

// FUNCTION: 00bdaea0
bool Array_IsAllMinusOne_A::IsAllMinusOne() {
  int i = 0;
  int n = count_8;
  if (n >= 0) {
    int* p = data_0;
    do {
      if (*p != -1) {
        return false;
      }
      i = i + 1;
      p = p + 1;
    } while (i <= n);
  }
  return true;
}
