// STATUS: MATCH (constructor with 4 hkArray member inline ctors)
// FLAGS: /O2 /Gy
struct hkArr {
    void* data; int size; unsigned cap;
    hkArr() : data(0), size(0), cap(0x80000000U) {}
};
struct Bounds {
    hkArr a0, a1, a2, a3;
    int extra;
    Bounds();
};
// FUNCTION: 00b4c100
Bounds::Bounds() : extra(0) {}
