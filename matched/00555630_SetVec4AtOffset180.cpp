// STATUS: MATCH
// DOES: [Lights] Copies 16 bytes from the given record to the object (offset 0x180).
struct Vec4Holder {
    float pad0[0x60];
    float v[4];
    void SetVec4AtOffset180(const float* src);
};
// FUNCTION: 00555630
void Vec4Holder::SetVec4AtOffset180(const float* src) {
    v[0] = src[0];
    v[1] = src[1];
    v[2] = src[2];
    v[3] = src[3];
}
