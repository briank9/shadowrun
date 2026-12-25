// STATUS: MATCH
// DOES: [Math] Multiplies the vector by a number.
// FUNCTION: 005d9370
struct Vec3f { float x, y, z; Vec3f& Scale(float s); };
Vec3f& Vec3f::Scale(float s) { x *= s; y *= s; z *= s; return *this; }
