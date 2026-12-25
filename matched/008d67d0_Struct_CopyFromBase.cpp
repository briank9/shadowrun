// STATUS: MATCH (implicit operator= of a derived struct; base operator= out of line; align(16) member at 0x50)
// DOES: [Physics] Copies the data of one debris part to another: turn, place, movement and further values.
struct Mat3x4 {
    float m[12];
    Mat3x4& operator=(const Mat3x4& o);
};

struct Xf : Mat3x4 {
    float a30, a34, a38, a3c;
    int i40;
    __declspec(align(16)) float f50;
    float f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c;
    float f80, f84, f88, f8c, f90, f94, f98, f9c;
    float fa0, fa4, fa8, fac, fb0, fb4, fb8, fbc;
};

typedef Xf& (Xf::*PF)(const Xf&);
// FUNCTION: 008d67d0 ??4Xf@@QAEAAU0@ABU0@@Z
PF Use() { return &Xf::operator=; }
