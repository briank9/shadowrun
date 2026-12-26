// STATUS: MATCH
// DOES: [Physics] If the object is zero, returns 0; otherwise returns the address of +0x14 in the object; virtual function 04 of hkConvexPieceShape.
// FUNCTION: 00a71810
struct Base0 { int pad[5]; };
struct Base1 { int x; };
struct hkConvexPieceShape : Base0, Base1 {
    Base1* vf04();
};
Base1* hkConvexPieceShape::vf04() { return this; }
