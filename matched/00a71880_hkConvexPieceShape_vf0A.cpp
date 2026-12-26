// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Copies 16 bytes from +0x00 of the object at +0x18 of the object to the argument; virtual function 0A of hkConvexPieceShape.
// NAME: hkConvexPieceShape_Obj_Copy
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
