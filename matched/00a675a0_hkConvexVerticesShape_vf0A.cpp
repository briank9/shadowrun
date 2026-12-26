// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Gives out the first corner point of the shape.
// NAME: hkConvexVerticesShape_getFirstVertex
struct hkConvexVerticesShape {
    unsigned char m_pad[0x40];
    float* m_data;
    void vf0A(float* out);
};
// FUNCTION: 00a675a0
void hkConvexVerticesShape::vf0A(float* out) {
    float* p = m_data;
    out[0] = p[0];
    out[1] = p[4];
    out[2] = p[8];
    out[3] = 0.0f;
}
