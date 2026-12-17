// STATUS: 6.2% 64-bit pair compare and return; branch layout not reproduced
// FLAGS: /O2 /Gy /EHsc /c /nologo
struct Obj9db970 {
    char pad_0[0x10];
    int f10;              // +0x10
    int f14;              // +0x14
    char pad_18[0x60 - 0x18];
    unsigned f60;         // +0x60
    int f64;              // +0x64
    __int64 Fn9db970(unsigned char* out);
};

// FUNCTION: 009db970
__int64 Obj9db970::Fn9db970(unsigned char* out) {
    if (out != 0) {
        bool ge = (f64 > f14) || (f64 == f14 && f60 >= (unsigned)f10);
        *out = ge ? 1 : 0;
    }
    return ((__int64)f64 << 32) | (__int64)f60;
}
