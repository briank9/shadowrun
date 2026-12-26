// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [UI] Sets the four parts of a vector.
// NAME: XuiVec4_Set_00b883e5
// FUNCTION: 00b883e5
struct F4 { float x, y, z, w; F4& Set(float a, float b, float c, float d); };
F4& F4::Set(float a, float b, float c, float d) {
    x = a; y = b; z = c; w = d;
    return *this;
}
