// STATUS: 79.3% x87 operand register: orig loads out into eax and in into ecx (ours swapped)
// FLAGS: /O1 /Gy
// FUNCTION: 00b88264
void __stdcall FUN_00b88264(float* out, float s, const float* in) {
  out[0] = in[0] * s;
  out[1] = in[1] * s;
}
