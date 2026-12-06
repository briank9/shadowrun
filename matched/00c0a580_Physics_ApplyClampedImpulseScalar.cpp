// STATUS: 5.4% x87 code (/O2 /Gy /EHsc), temps spilled as volatile; push ebp frame and the operand order still differ
// Physics_ApplyClampedImpulseScalar: two bodies (+0x20 vel-like, +0x30 inv-mass-like), clamped scalar impulse.
// cdecl, 6 args; args 1,2 unused.
// FLAGS: /O2 /Gy /EHsc
struct Body {
  char pad_0[0x20];
  float p0, p1, p2;
  float q0, q1, q2;
};

// FUNCTION: 00c0a580
void Physics_ApplyClampedImpulseScalar(int a1, int a2, float* c, Body* A, Body* B, float* out) {
  volatile float t0 = A->p0 * c[0];
  volatile float t3 = c[4] * B->p0;
  volatile float s1 = t3 + t0;
  volatile float t1 = A->p1 * c[1];
  volatile float t4 = c[5] * B->p1;
  volatile float s2 = t4 + t1;
  volatile float t2 = A->p2 * c[2];
  volatile float t5 = c[6] * B->p2;
  volatile float s3 = t5 + t2;
  volatile float sum = s1 + s2;
  volatile float S = sum + s3;
  volatile float d = c[7] - S;
  volatile float v0 = d * c[3];
  volatile float v = v0;
  volatile float a = v < 0.0f ? -v : v;
  if (a < c[8]) {
    out[1] = 1.0f;
  } else {
    float f = c[8] / a;
    v = v * f;
    out[1] = f;
  }
  volatile float q0 = A->q0 * v;
  volatile float q1 = A->q1 * v;
  volatile float q2 = A->q2 * v;
  volatile float q3 = B->q0 * v;
  volatile float q4 = B->q1 * v;
  volatile float q5 = B->q2 * v;
  volatile float i0 = c[0] * q0;
  volatile float i1 = c[1] * q1;
  volatile float i2 = c[2] * q2;
  volatile float i3 = q3 * c[4];
  volatile float i4 = c[5] * q4;
  volatile float i5 = c[6] * q5;
  A->p0 = A->p0 + i0;
  A->p1 = A->p1 + i1;
  A->p2 = A->p2 + i2;
  B->p0 = B->p0 + i3;
  B->p1 = B->p1 + i4;
  B->p2 = B->p2 + i5;
  *out = v + *out;
}
