// STATUS: 90.2% NOFILE 1241/1241B exact size; return float* assigns eax=out, ecx=a, edx=b (5 compiled variants)
// FUNCTION: 006cb0d0
// FLAGS: /O2 /Gy /arch:SSE2

// FUNCTION: 006cb0d0
float* __cdecl FUN_006cb0d0(float* out, const float* a, const float* b)
{
    out[0]  = (float)((double)a[0]*b[0]  + (double)a[1]*b[3]  + (double)a[2]*b[6]  + (double)b[9]*a[3]);
    out[4]  = (float)((double)a[5]*b[3]  + (double)b[0]*a[4]  + (double)a[6]*b[6]  + (double)b[9]*a[7]);
    out[8]  = (float)((double)a[8]*b[0]  + (double)a[9]*b[3]  + (double)a[10]*b[6] + (double)b[9]*a[11]);
    out[12] = (float)((double)a[13]*b[3] + (double)b[0]*a[12] + (double)a[14]*b[6] + (double)b[9]*a[15]);

    out[1]  = (float)((double)b[4]*a[1]  + (double)b[1]*a[0]  + (double)a[2]*b[7]  + (double)b[10]*a[3]);
    out[5]  = (float)((double)b[1]*a[4]  + (double)a[5]*b[4]  + (double)b[7]*a[6]  + (double)a[7]*b[10]);
    out[9]  = (float)((double)a[9]*b[4]  + (double)b[1]*a[8]  + (double)a[10]*b[7] + (double)a[11]*b[10]);
    out[13] = (float)((double)b[1]*a[12] + (double)a[13]*b[4] + (double)a[14]*b[7] + (double)b[10]*a[15]);

    out[2]  = (float)((double)b[2]*a[0]  + (double)a[1]*b[5]  + (double)a[2]*b[8]  + (double)b[11]*a[3]);
    out[6]  = (float)((double)a[5]*b[5]  + (double)a[4]*b[2]  + (double)b[8]*a[6]  + (double)a[7]*b[11]);
    out[10] = (float)((double)a[9]*b[5]  + (double)b[2]*a[8]  + (double)b[8]*a[10] + (double)a[11]*b[11]);
    out[14] = (float)((double)a[13]*b[5] + (double)a[12]*b[2] + (double)b[8]*a[14] + (double)a[15]*b[11]);

    out[3]  = a[3];
    out[7]  = a[7];
    out[11] = a[11];
    out[15] = a[15];
    return out;
}
