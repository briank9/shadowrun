// STATUS: MATCH 100.0% (40/40 bytes) agent=g7
// FUNCTION: 0x00a51c70
// FLAGS: /O2 /Gy
// DOES: [Physics] Gives out the corner points of a sphere: all of them are its middle, zero.
// NAME: hkSphereShape_convertVertexIdsToVertices
struct Vec4 {
    float x, y, z, w;
};
struct hkSphereShape {
    void vf0C(int a, int count, Vec4* out);
};
void hkSphereShape::vf0C(int a, int count, Vec4* out) {
    for (int i = count - 1; i >= 0; i--) {
        out->w = 0.0f;
        out->z = 0.0f;
        out->y = 0.0f;
        out->x = 0.0f;
        out++;
    }
}
