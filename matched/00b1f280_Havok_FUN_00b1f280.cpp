// STATUS: 0.0% initial candidate
// FLAGS: /O2 /Gy
// FUNCTION: 00b1f280
void __fastcall ZeroVec4(float* p, int sizeBytes) {
    int count = sizeBytes >> 4;
    while (--count >= 0) {
        p[0] = 0.0f;
        p[1] = 0.0f;
        p[2] = 0.0f;
        p[3] = 0.0f;
        p += 4;
    }
}
