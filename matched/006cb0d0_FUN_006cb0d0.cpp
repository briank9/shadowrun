// STATUS: 99.2% mulsd operand roles / load order differ in rows out1/4/8
// DOES: [Math] Multiplies a 4x4 matrix by a 4x3 matrix whose fourth column counts as 0, 0, 0, 1, and writes the 4x4 result.
// NAME: Math_MultiplyMatrix4x4By4x3
// out = a(4x4) * b(4x3 affine) computed in double, columns stored first; Pad() leaves pick SSE2 mulsd roles (hill-climbed, retry2_2692_hc.py).
// FLAGS: /O2 /Gy /arch:SSE2
__forceinline float Pad(float a) { float q = a; return q; }
// FUNCTION: 006cb0d0
float* __cdecl FUN_006cb0d0(float* out, const float* a, const float* b)
{
out[0] = (float)((double)a[0]*b[0] + (double)a[1]*b[3] + (double)a[2]*b[6] + (double)a[3]*Pad(b[9]));
out[4] = (float)((double)b[0]*a[4] + (double)a[5]*Pad(b[3]) + (double)a[6]*Pad(b[6]) + (double)Pad(a[7])*Pad(b[9]));
out[8] = (float)((double)a[8]*b[0] + (double)a[9]*b[3] + (double)Pad(a[10])*b[6] + (double)Pad(a[11])*b[9]);
out[12] = (float)((double)b[0]*a[12] + (double)b[3]*a[13] + (double)a[14]*b[6] + (double)Pad(a[15])*Pad(b[9]));
out[1] = (float)((double)a[0]*b[1] + (double)Pad(a[1])*b[4] + (double)a[2]*b[7] + (double)a[3]*b[10]);
out[5] = (float)((double)a[4]*b[1] + (double)Pad(b[4])*a[5] + (double)a[6]*b[7] + (double)a[7]*Pad(b[10]));
out[9] = (float)((double)Pad(a[8])*b[1] + (double)a[9]*b[4] + (double)Pad(b[7])*Pad(a[10]) + (double)Pad(a[11])*b[10]);
out[13] = (float)((double)b[1]*a[12] + (double)a[13]*Pad(b[4]) + (double)b[7]*a[14] + (double)Pad(a[15])*b[10]);
out[2] = (float)((double)b[2]*a[0] + (double)a[1]*b[5] + (double)a[2]*b[8] + (double)Pad(a[3])*b[11]);
out[6] = (float)((double)a[4]*b[2] + (double)Pad(a[5])*b[5] + (double)a[6]*b[8] + (double)a[7]*b[11]);
out[10] = (float)((double)a[8]*b[2] + (double)Pad(b[5])*a[9] + (double)b[8]*Pad(a[10]) + (double)a[11]*b[11]);
out[14] = (float)((double)a[12]*Pad(b[2]) + (double)Pad(a[13])*b[5] + (double)a[14]*b[8] + (double)Pad(a[15])*Pad(b[11]));
out[3] = a[3]; out[7] = a[7]; out[11] = a[11]; out[15] = a[15];
    return out;
}
