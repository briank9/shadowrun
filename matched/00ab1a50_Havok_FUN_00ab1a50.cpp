// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Physics] Constructor of a spring motor from strength, damping and largest force.
// NAME: hkSpringDamperConstraintMotor_ctorValues_00ab1a50
// Havok: ctor of a 3-float object with a vptr. Base ctor (out of line in the original sense) sets a word,
// a flag byte = 0 and stores -z; then the vptr, the flag byte = 3, and the three float members.
struct Base { char p4[2]; short s6; unsigned char f8; float negz; Base(float z) { s6 = 1; f8 = 0; negz = -z; } };
struct Rec : Base {
    virtual void v0();
    float zz; float xx; float yy;
    Rec(float x, float y, float z);
};

// FUNCTION: 00ab1a50
Rec::Rec(float x, float y, float z) : Base(z) { f8 = 3; zz = z; xx = x; yy = y; }
