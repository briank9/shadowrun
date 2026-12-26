// STATUS: MATCH (return int index i instead of bool under /O2 /Gy)
// FLAGS: /O2 /Gy
// DOES: [Containers] Returns the first used place of a search table with texts as keys.
// NAME: hkStringMap_FirstUsed
struct Array_IsAllMinusOne_A {
  int* data_0;
  char pad_4[4];
  int count_8;
  int IsAllMinusOne();
};
// FUNCTION: 00bdaea0
int Array_IsAllMinusOne_A::IsAllMinusOne() {
  int i = 0;
  for (; i <= count_8; ++i) {
    if (data_0[i] != -1) break;
  }
  return i;
}
