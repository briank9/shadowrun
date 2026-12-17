// STATUS: MATCH
struct Ctx2 {
    char pad_0[0x2d0];
    int f0;
    char pad_4[4];
    int f8;
    int fc;
    void Set3(int a, int b, int c);
};

// FUNCTION: 0079f710
void Ctx2::Set3(int a, int b, int c) {
    f0 = a;
    f8 = b;
    fc = c;
}
