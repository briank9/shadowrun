// STATUS: MATCH
// FUNCTION: 004a9020
struct Vec3 {
    float x, y, z;
    float LengthSquared();
};
float Vec3::LengthSquared() {
    return (x * x + y * y) + z * z;
}
