// STATUS: 77.4% n++ is kept as load/inc/store in the original (3 bytes more); not reproduced
// FLAGS: /O2 /Gy /EHsc /c /nologo
struct Q994af0 {
    int a0;               // +0x00
    int b4;               // +0x04
    int c8;               // +0x08
    int n;                // +0x0c
    int Fn994af0();
};

// FUNCTION: 00994af0
int Q994af0::Fn994af0() {
    if (b4 == 0) a0 = c8;
    else *(int*)b4 = c8;
    b4 = c8;
    c8 = *(int*)c8;
    *(int*)b4 = 0;
    n++;
    return b4 + 4;
}
