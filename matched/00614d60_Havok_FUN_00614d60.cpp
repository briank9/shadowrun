// STATUS: MATCH (automatch: twin of 004a9020)
// FUNCTION: 00614d60
struct Vec3 {
    float x, y, z;
    float LengthSquared();
};
float Vec3::LengthSquared() {
    return (x * x + y * y) + z * z;
}
