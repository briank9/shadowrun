// STATUS: 45.5% ctor storing a global counter; zero/counter register assignment differs
// FLAGS: /O2 /Gy /EHsc /c /nologo
extern int g_93a050_counter;     // [0x195a208]
struct Obj93a050 {
    void* vptr;           // +0x00
    unsigned char b4;     // +0x04
    char pad_5[3];
    int f8;               // +0x08
    char pad_c[4];
    int f10;              // +0x10
    int f14;              // +0x14
    int f18;              // +0x18
    int f1c;              // +0x1c
    Obj93a050();
};

// FUNCTION: 0093a050
Obj93a050::Obj93a050() {
    int c = g_93a050_counter;
    int z = 0;
    f8 = c;
    b4 = (unsigned char)z;
    vptr = (void*)0xf5f6bc;
    c = c + 1;
    f10 = z;
    f14 = z;
    g_93a050_counter = c;
    f18 = z;
    f1c = z;
}
