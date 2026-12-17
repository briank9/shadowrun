// STATUS: 60.4% Half->float: ecx/edx register roles swapped vs original (orig keeps the full arg in edx); arg/cast/ternary variants did not fix it
// FLAGS: /O2 /Gy
// FUNCTION: 004be2d0
float __cdecl HalfToFloat(unsigned int hh) {
    unsigned int c = (unsigned short)hh;
    unsigned int m = c & 0x3ff;
    unsigned int e;
    if (hh & 0x7c00) {
        e = (c >> 10) & 0x1f;
    } else if (m != 0) {
        e = 1;
        do { m <<= 1; e--; } while (!(m & 0x400));
        m &= 0x3ff;
    } else {
        e = 0xffffff90u;
    }
    unsigned int r = ((((c & 0xffff8000u) * 8u) | m) << 13) | ((e + 0x70u) << 23);
    union { unsigned int u; float f; } cv;
    cv.u = r;
    return cv.f;
}
