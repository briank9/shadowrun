// STATUS: 74.3% register pairing: original keeps the source pointer in ecx and the destination in eax, ours swaps them; the loop/branch shape is otherwise right
// FUNCTION: 005c84c0
void Util_CopyQwordRange(double* param_1, double* param_2, double* param_3)
{
  double* dst = param_3;
  while (param_1 != param_2) {
    if (dst != 0) {
      *dst = *param_1;
    }
    param_1 = param_1 + 1;
    dst = dst + 1;
  }
}
