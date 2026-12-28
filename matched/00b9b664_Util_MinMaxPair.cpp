// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Hands out the two ends of the selection of an edit field, the smaller one first.
// NAME: XuiMultilineEdit_GetSelectionRange
struct MinMaxPair {
  char pad_0[0x9c];
  int a;
  int b;
  void MinMax(int* param_1, int* param_2);
};
// FUNCTION: 00b9b664
void MinMaxPair::MinMax(int* param_1, int* param_2) {
  if (a >= b) {
    *param_1 = b;
    *param_2 = a;
  } else {
    *param_1 = a;
    *param_2 = b;
  }
}
