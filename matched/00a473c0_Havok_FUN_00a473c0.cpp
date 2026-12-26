// STATUS: MATCH
// x87 squared length of a 4-float vector: ((x*x + y*y) + z*z) order as written by the FPU loads
// FLAGS: /O2 /Gy
// DOES: [Math] Returns the squared length of a vector with four parts.
// NAME: hkVector4_lengthSquared4_00a473c0
struct V4 {
    float x, y, z, w;
    float LenSqr() const;
};

// FUNCTION: 00a473c0
float V4::LenSqr() const {
    return x*x + y*y + z*z + w*w;
}
