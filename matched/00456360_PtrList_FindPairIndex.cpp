// STATUS: 12.9% register allocation and branch layout differ (original keeps the search key in ebx/edi and the count in esi)
// FLAGS: /O2 /Gy

// FUNCTION: 00456360
int PtrList_FindPairIndex(int param_1, int param_2, int* param_3)
{
  int iVar1 = 0;
  int n = param_3[0];
  if (0 < n) {
    int** piVar2 = (int**)param_3[2];
    do {
      int* e = *piVar2;
      int t = e[0];
      if (t == param_1) {
        t = e[1];
        if (t == param_2) {
          return iVar1;
        }
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < n);
  }
  return -1;
}
