// STATUS: MATCH (constructor with 4 hkArray member inline ctors)
// FLAGS: /O2 /Gy
// DOES: [Files] Constructor of the working record of one section of a Havok file, with empty lists.
// NAME: hkPackfileSectionData_ctor_00b4c100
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
