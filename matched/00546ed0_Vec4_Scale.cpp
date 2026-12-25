// STATUS: MATCH
// DOES: [Math] Multiplies a vector of four floats by a number.
struct Vec4 { float x, y, z, w; Vec4& Scale(float s); };
// FUNCTION: 00546ed0
Vec4& Vec4::Scale(float s) { x = x * s; y = y * s; z = z * s; w = w * s; return *this; }
