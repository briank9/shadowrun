// STATUS: MATCH
// NAME: Matrix_SetIdentity3x3
// DOES: [Math] Sets a 3x3 matrix with four floats per row to the identity matrix.
extern const float kZero, kOne;
struct M3 { float m[12]; M3& Set(); };
// FUNCTION: 00402830
M3& M3::Set() {
    const float zero = kZero, one = kOne;
    m[0] = one; m[1] = zero; m[2] = zero; m[3] = zero;
    m[4] = one; m[5] = zero; m[6] = zero; m[7] = zero;
    m[8] = one; m[9] = zero; m[10] = zero; m[11] = zero;
    return *this;
}
