// FLAGS: /O1 /Gy
// STATUS: 47.1% helper takes its float in ST0 (fld then call, no stack arg, no cleanup); C cannot express that convention | improved from 8.8% by flags /O1 /Gy (units.py: compilation-unit flags)
struct FPair {
  int a;
  float b;
};

static __declspec(noinline) int Math_RoundToInt64(float f)
{
  return (int)f;
}

// FUNCTION: 00bab855
int __stdcall Math_SumRoundedPairs(int param_1, FPair* param_2)
{
  int iVar2 = 0;
  int iVar3 = 0;
  if (0 < param_1) {
    do {
      int iVar1 = Math_RoundToInt64(param_2[iVar3].b);
      iVar2 = iVar2 + iVar1 + param_2[iVar3].a;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1);
  }
  return iVar2;
}
