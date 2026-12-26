// STATUS: MATCH
// DOES: [Physics] Returns a triangle of the convex piece from the mesh, by its number in the piece.
// NAME: hkConvexPieceShape_getChildShape
// FUNCTION: 00a71850
struct Inner_a71850 {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05(unsigned int key, void* out);
};
struct Holder_a71850 {
    char pad[0x10];
    Inner_a71850 m_10;
};
struct hkConvexPieceShape {
    char pad[0x0c];
    Holder_a71850* m_c;
    unsigned int* m_10;
    void vf05(int idx, void* out);
};
void hkConvexPieceShape::vf05(int idx, void* out) {
    m_c->m_10.vf05(m_10[idx], out);
}
