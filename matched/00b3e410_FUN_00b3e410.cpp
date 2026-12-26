// STATUS: MATCH
// Thiscall on a 4-float source (+0x0) with the dst object as the stack arg: calls dst->Quat2Matrix(&this->m) (m at +0x10), then copies the four floats to dst+0x30..+0x3c.
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Calls Math_QuaternionToMatrix (00b42520) with the address of +0x10 in the object and copies 16 bytes from +0x00 to +0x30 of the argument.
// NAME: Call_Math_QuaternionToMatrix
struct Dst {
  char pad_0[0x30];
  float f[4];                                           // +0x30
  void Quat2Matrix(float* m);
};

struct Src {
  float q[4];                                           // +0x00
  float m[12];                                          // +0x10
  void CopyTo(Dst* dst);
};

// FUNCTION: 00b3e410
void Src::CopyTo(Dst* dst) {
  dst->Quat2Matrix(m);
  dst->f[0] = q[0];
  dst->f[1] = q[1];
  dst->f[2] = q[2];
  dst->f[3] = q[3];
}
