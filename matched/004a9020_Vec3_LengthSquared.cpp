// STATUS: MATCH
// DOES: [Math] Returns the squared length of a vector of three floats.
// FUNCTION: 004a9020
struct Vec3 {
    float x, y, z;
    float LengthSquared();
};
float Vec3::LengthSquared() {
    return (x * x + y * y) + z * z;
}
