// STATUS: 67.9% ctor form; remaining diff: 0x80000000 constant is materialized before the vptr store
// FLAGS: /O2 /Gy /EHsc /c /nologo
struct Ctor415380 {
    void* vptr;             // +0x00
    unsigned char b4;       // +0x04
    char pad_5[0x48 - 5];
    int i48;                // +0x48
    int i4c;                // +0x4c
    void* vptr50;           // +0x50
    unsigned char b54;      // +0x54
    char pad_55[0x98 - 0x55];
    int i98;                // +0x98
    int i9c;                // +0x9c
    char pad_a0[4];
    int ia4;                // +0xa4
    Ctor415380();  // ctor form matches better than an Init() member (this stays in ecx)
};

// FUNCTION: 00415380
Ctor415380::Ctor415380() {
    int z = 0;
    vptr = (void*)0xf0b568;
    i98 = z;
    i9c = (int)0x80000000;
    b54 = (unsigned char)z;
    vptr50 = (void*)0xf0afe0;
    ia4 = z;
    i48 = z;
    i4c = (int)0x80000000;
    b4 = (unsigned char)z;
}
