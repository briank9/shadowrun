// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /MD
// FUNCTION: 00a71880
struct hkConvexPieceShape {
    int pad0[6];
    float* m_18;
    void vf0A(float* out);
};
void hkConvexPieceShape::vf0A(float* out) {
    out[0] = m_18[0];
    out[1] = m_18[1];
    out[2] = m_18[2];
    out[3] = m_18[3];
}
