// STATUS: 10.9% x87 body matches in shape; register/stack argument mix (eax=out, ecx=b, a on stack) not reproduced
// FLAGS: /O2 /Gy
// FUNCTION: 00b2a8e0
void __cdecl Vec4_Subtract(float* a, float* out, float* b)
{
  out[0] = a[0] - b[0];
  out[1] = a[1] - b[1];
  out[2] = a[2] - b[2];
  out[3] = a[3] - b[3];
}
