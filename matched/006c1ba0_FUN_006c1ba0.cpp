// STATUS: MATCH
// DOES: [Effects] Stores the given values at offsets 0, 4, 8, 0x18 and 0x1c of the object, sets the 32-bit value at offset 0x30 of the object to zero, copies 12 bytes from the third argument to the object (offset 0xc) and returns the object.
struct G {
    int x0, x4, x8;
    float v0, v1, v2;
    int x18;
    float f1c;
    char pad[0x10];
    int x30;
    G* Init(int a1, int a2, const float* src, int a4, int a5, float f);
};
// FUNCTION: 006c1ba0
G* G::Init(int a1, int a2, const float* src, int a4, int a5, float f) {
    x0 = a1;
    x4 = a4;
    x8 = a2;
    x18 = a5;
    f1c = f;
    x30 = 0;
    v0 = src[0];
    v1 = src[1];
    v2 = src[2];
    return this;
}
