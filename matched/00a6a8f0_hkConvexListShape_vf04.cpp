// STATUS: MATCH
// FUNCTION: 00a6a8f0
struct Base0 { int pad[5]; };
struct Base1 { int x; };
struct hkConvexListShape : Base0, Base1 {
    Base1* vf04();
};
Base1* hkConvexListShape::vf04() { return this; }
