// STATUS: 17.7% register/loop shape differs (original loads both fields through one temp in ebx, prologue pushes ebx first)
// FLAGS: /O2 /Gy

// FUNCTION: 00455410
int Array_FindPairIndex(int param_1, int param_2, int* param_3)
{
  int iVar1 = 0;
  if (0 < param_3[1]) {
    int* piVar2 = (int*)param_3[0];
    do {
      int t = piVar2[0];
      if (t == param_1) {
        t = piVar2[1];
        if (t == param_2) {
          return iVar1;
        }
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 4;
    } while (iVar1 < param_3[1]);
  }
  return -1;
}
