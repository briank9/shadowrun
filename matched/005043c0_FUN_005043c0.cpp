// STATUS: MATCH
// DOES: [Math] Sets a matrix of four rows and four columns to "no change" (identity).
// NAME: Matrix4x4_SetIdentity
// FUNCTION: 005043c0
struct Init005043c0 {
    float f00, f04, f08, f0c;
    float f10, f14, f18, f1c;
    float f20, f24, f28, f2c;
    float f30, f34, f38, f3c;
    void Reset();
};
void Init005043c0::Reset() {
    f04 = 0.0f;
    f08 = 0.0f;
    f0c = 0.0f;
    f10 = 0.0f;
    f18 = 0.0f;
    f1c = 0.0f;
    f20 = 0.0f;
    f24 = 0.0f;
    f2c = 0.0f;
    f00 = 1.0f;
    f14 = 1.0f;
    f28 = 1.0f;
    f3c = 0.0f;
    f38 = 0.0f;
    f34 = 0.0f;
    f30 = 0.0f;
}
