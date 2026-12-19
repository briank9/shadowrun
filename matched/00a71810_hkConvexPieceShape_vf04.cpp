// STATUS: MATCH
// FUNCTION: 00a71810
struct Base0 { int pad[5]; };
struct Base1 { int x; };
struct hkConvexPieceShape : Base0, Base1 {
    Base1* vf04();
};
Base1* hkConvexPieceShape::vf04() { return this; }
