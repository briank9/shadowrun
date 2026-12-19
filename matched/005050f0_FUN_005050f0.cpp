// FUNCTION: 0x005050f0
// NAME: FUN_005050f0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /arch:SSE2
float __cdecl FUN_005050f0(float x, int lo, int hi) {
    float flo = (float)lo;
    float fhi = (float)hi;
    if ((double)x < (double)flo) return flo;
    return (double)x > (double)fhi ? fhi : x;
}
