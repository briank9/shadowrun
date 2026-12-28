// STATUS: MATCH
// DOES: [Tech] Returns the resource of the vision tech that is named at offset 0x130, and asks for it to be loaded when it is missing.
// NAME: Vision_LoadResource_007e0f80
// FUNCTION: 007e0f80
struct Pair {
    int a, b;
    __forceinline Pair(const Pair& o) : a(o.a), b(o.b) {}
};
struct Obj {
    unsigned char pad0[0x130];
    Pair p;
    unsigned char pad1[0x24];
    int field15c;
    void Inner(int* out, Pair val);
    void Wrap();
};
void Obj::Wrap() {
    Inner(&field15c, p);
}
