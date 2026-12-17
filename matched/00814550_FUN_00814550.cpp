// STATUS: 70.4% partial: constant load and zero-store order around the vptr store
extern "C" char C814_vftable[];
extern const float g_c814_k;
struct Base814 {
    int b0;
    void Setup(int a);
};
struct C814 {
    Base814 base;
    char pad4[0x20];
    int i24;
    int pad28;
    float f2c;
    int pad30;
    int i34;
    char pad38[8];
    float f40;
    char b44;
    char b45;
    char pad46[2];
    int i48;
    int i4c;
    C814* Init(int a);
};
// FUNCTION: 00814550
C814* C814::Init(int a) {
    base.Setup(a);
    float k = g_c814_k;
    int z = 0;
    *(void**)this = C814_vftable;
    i48 = z;
    i4c = z;
    int one = 1;
    f2c = k;
    b44 = (char)z;
    b45 = (char)z;
    i24 = one;
    i34 = one;
    f40 = 0.0f;
    return this;
}
