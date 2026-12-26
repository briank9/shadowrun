// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Takes each of the four parts from one or the other of two vectors, by the bits of a mask.
// NAME: hkVector4_select4_00a5e340
struct V4s {
    float v[4];
    void Select(const float* a, const float* b, const unsigned& mask);
};
// FUNCTION: 00a5e340
void V4s::Select(const float* a, const float* b, const unsigned& mask) {
    unsigned m = mask;
    { float t = (m & 8) ? b[0] : a[0]; v[0] = t; }
    { float t = (m & 4) ? b[1] : a[1]; v[1] = t; }
    { float t = (m & 2) ? b[2] : a[2]; v[2] = t; }
    { float t = (m & 1) ? b[3] : a[3]; v[3] = t; }
}
