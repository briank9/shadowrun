// STATUS: MATCH (automatch: twin of 004a9020)
// DOES: [Math] Returns the squared length of a vector of three floats.
// FUNCTION: 00614d60
struct Vec3 {
    float x, y, z;
    float LengthSquared();
};
float Vec3::LengthSquared() {
    return (x * x + y * y) + z * z;
}
