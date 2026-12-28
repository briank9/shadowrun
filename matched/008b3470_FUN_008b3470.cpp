// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Camera] Copies a record with two object references, two marks and two numbers.
// NAME: CameraEventRecord_Construct_008b3470
struct T8b {
    int d;
    T8b(const T8b& o);
};
struct D8b : T8b {
    bool b4;
    int i8;
    T8b m;
    bool b10;
    int i14;
    D8b(const D8b& o);
};

// FUNCTION: 008b3470
D8b::D8b(const D8b& o) : T8b(o), b4(o.b4), i8(o.i8), m(o.m), b10(o.b10), i14(o.i14) {}
