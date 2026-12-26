// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Adds up the three parts of a vector.
// NAME: hkVector4_horizontalAdd3_00b0b4e0
// Havok x87 helper: returns the sum of the three float members (y + x + z) as a float.
struct Vec3f {
    float x, y, z;
    float SumXYZ();
};

// FUNCTION: 00b0b4e0
float Vec3f::SumXYZ() {
    float r = y + x + z;
    return r;
}
