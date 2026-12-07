// STATUS: 70.6% /O1 layout: pointer reg/push esi order differs; inverted-if variant gave 19.6%
// FLAGS: /O1 /Gy
struct MinMaxPair {
  char pad_0[0x9c];
  int a;   // 0x9c
  int b;   // 0xa0
  void MinMax(int* param_1, int* param_2);
};

// FUNCTION: 00b9b664
void MinMaxPair::MinMax(int* param_1, int* param_2)
{
  int* pa = &a;
  int x = *pa;
  int y = b;
  int r;
  if (x < y) {
    *param_1 = x;
    r = b;
  }
  else {
    *param_1 = y;
    r = *pa;
  }
  *param_2 = r;
}
