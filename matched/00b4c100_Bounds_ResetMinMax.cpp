// STATUS: MATCH (constructor with 4 hkArray-style member ctors under /O2 /Gy)
// FLAGS: /O2 /Gy
struct Arr {
    void* data;
    int size;
    unsigned int cap;
    Arr() : data(0), size(0), cap(0x80000000U) {}
};
struct Bounds {
    Arr a, b, c, d;
    int extra;
    Bounds();
};
// FUNCTION: 00b4c100
Bounds::Bounds() : extra(0) {}
