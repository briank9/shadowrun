// STATUS: MATCH
// DOES: [Core] Sets the floats at 9 places from offset 4 to 0x2c of the object to zero and sets the floats at offsets 0, 0x14 and 0x28 of the object to 1.
extern const float g_k5;
struct Zs {
    float m[12];
    void Reset();
};
// FUNCTION: 00504300
void Zs::Reset() {
    float z = 0.0f;
    m[1] = z;
    m[2] = z;
    m[3] = z;
    m[4] = z;
    m[6] = z;
    m[7] = z;
    m[8] = z;
    m[9] = z;
    m[11] = z;
    float k = g_k5;
    m[0] = k;
    m[5] = k;
    m[10] = k;
}
