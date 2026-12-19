// STATUS: 12.8%
// FUNCTION: 0x00983200
struct Base {
    Base(int kind, int a, int b, int c, int d); // 0x8623e0
    virtual void v0();
};

struct Entry {
    unsigned char b0;
    unsigned char b1, b2, b3, b4;
    unsigned char pad[0x1b];
    int f20;
    Entry() : b1(0), b2(0), b3(0), b4(0), b0(0), f20(0) {}
};

struct S9 {
    unsigned char b[9];
};

struct Derived : Base {
    char pad0[0x274];
    unsigned char flag278;
    Entry entries[0x129]; // 0x27c .. 0x2c40 (297 * 0x24 = 0x29c4 -> 0x2c40!)
    S9 s9[0x20];          // 0x2c40 .. 0x2d60 (32 * 9 = 0x120)
    int arr9[9];          // 0x2d60 .. 0x2d84
    int arr32[0x20];      // 0x2d84 .. 0x2e04
    Derived(int a, int b, int c, int d);
};

Derived::Derived(int a, int b, int c, int d)
    : Base(5, a, b, c, d)
{
    for (int i = 0; i < 9; ++i) arr9[i] = 0;
    flag278 = 0;
    for (int i = 0; i < 0x20; ++i) {
        arr32[i] = 0;
        for (int j = 0; j < 9; ++j) s9[i].b[j] = 0;
    }
}
