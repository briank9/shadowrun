// STATUS: MATCH (100.0%, 517/517B)
// NAME: sr::MagicEffectsUpdate::MagicEffectsUpdate
// DOES: [Network] Creates an update for the effects of magic with empty records for all 32 players.
// FUNCTION: 00983200
struct Base {
    Base(int kind, int a, int b, int c, int d); // 0x8623e0
    virtual void v0();
};

struct Entry {
    unsigned char b0;
    unsigned char b1, b2, b3, b4;
    unsigned char pad[0x1b];
    int f20;
    Entry() : b1(0), b2(0), b3(0), b4(0) {
        b0 = 0;
        f20 = 0;
    }
};

struct S9 {
    unsigned char b[9];
};

struct Derived : Base {
    char pad0[0x274];
    unsigned char flag278;
    Entry entries0[9];
    Entry entries1[0x120];
    S9 s9[0x20];
    int arr9[9];
    int arr32[0x20];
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
