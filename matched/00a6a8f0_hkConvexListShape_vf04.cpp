// STATUS: MATCH
// DOES: [Physics] If the object is zero, returns 0; otherwise returns the address of +0x14 in the object; virtual function 04 of hkConvexListShape.
// FUNCTION: 00a6a8f0
struct Base0 { int pad[5]; };
struct Base1 { int x; };
struct hkConvexListShape : Base0, Base1 {
    Base1* vf04();
};
Base1* hkConvexListShape::vf04() { return this; }
