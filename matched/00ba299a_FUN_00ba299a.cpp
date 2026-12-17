// STATUS: 79.3% x87 register roles (orig loads in into ecx, out into eax)
// FLAGS: /O1 /Gy
// FUNCTION: 00ba299a
void __stdcall FUN_00ba299a(float* out, const float* in, float s) {
  out[0] = in[0] * s;
  out[1] = in[1] * s;
}
