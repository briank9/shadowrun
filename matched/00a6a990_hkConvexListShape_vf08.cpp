// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Adds up the number of small spheres of all shapes in the list.
// NAME: hkConvexListShape_getNumCollisionSpheres
struct Shape {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual int vf08();
};
struct hkConvexListShape {
    unsigned char m_pad[0x44];
    Shape** m_shapes;
    int m_numShapes;
    int vf08();
};
// FUNCTION: 00a6a990
int hkConvexListShape::vf08() {
    int total = 0;
    for (int i = 0; i < m_numShapes; ++i) {
        total += m_shapes[i]->vf08();
    }
    return total;
}
