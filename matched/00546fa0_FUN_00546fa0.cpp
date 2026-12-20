// STATUS: 83.2% partial: unrolled double-promoted 4x4 matrix multiply under /O2 /Gy /arch:SSE2
// FUNCTION: 00546fa0
// FLAGS: /O2 /Gy /arch:SSE2
void __cdecl FUN_00546fa0(float* out, const float* a, const float* b) {
    out[0]  = (float)((double)a[0]*b[0]  + (double)a[1]*b[4]  + (double)a[2]*b[8]   + (double)a[3]*b[12]);
    out[1]  = (float)((double)a[0]*b[1]  + (double)a[1]*b[5]  + (double)a[2]*b[9]   + (double)a[3]*b[13]);
    out[2]  = (float)((double)a[0]*b[2]  + (double)a[1]*b[6]  + (double)a[2]*b[10]  + (double)a[3]*b[14]);
    out[3]  = (float)((double)a[0]*b[3]  + (double)a[1]*b[7]  + (double)a[2]*b[11]  + (double)a[3]*b[15]);
    out[4]  = (float)((double)a[4]*b[0]  + (double)a[5]*b[4]  + (double)a[6]*b[8]   + (double)a[7]*b[12]);
    out[5]  = (float)((double)a[4]*b[1]  + (double)a[5]*b[5]  + (double)a[6]*b[9]   + (double)a[7]*b[13]);
    out[6]  = (float)((double)a[4]*b[2]  + (double)a[5]*b[6]  + (double)a[6]*b[10]  + (double)a[7]*b[14]);
    out[7]  = (float)((double)a[4]*b[3]  + (double)a[5]*b[7]  + (double)a[6]*b[11]  + (double)a[7]*b[15]);
    out[8]  = (float)((double)a[8]*b[0]  + (double)a[9]*b[4]  + (double)a[10]*b[8]  + (double)a[11]*b[12]);
    out[9]  = (float)((double)a[8]*b[1]  + (double)a[9]*b[5]  + (double)a[10]*b[9]  + (double)a[11]*b[13]);
    out[10] = (float)((double)a[8]*b[2]  + (double)a[9]*b[6]  + (double)a[10]*b[10] + (double)a[11]*b[14]);
    out[11] = (float)((double)a[8]*b[3]  + (double)a[9]*b[7]  + (double)a[10]*b[11] + (double)a[11]*b[15]);
    out[12] = (float)((double)a[12]*b[0] + (double)a[13]*b[4] + (double)a[14]*b[8]  + (double)a[15]*b[12]);
    out[13] = (float)((double)a[12]*b[1] + (double)a[13]*b[5] + (double)a[14]*b[9]  + (double)a[15]*b[13]);
    out[14] = (float)((double)a[12]*b[2] + (double)a[13]*b[6] + (double)a[14]*b[10] + (double)a[15]*b[14]);
    out[15] = (float)((double)a[12]*b[3] + (double)a[13]*b[7] + (double)a[14]*b[11] + (double)a[15]*b[15]);
}
