// FUNCTION: 00a5b220
// NAME: hkSimpleMeshShape::vf03
// SIZE: 126
// COMPILER: RTM
// FLAGS: /O2 /Gy

struct hkVector4 {
    float x, y, z, w;
};

struct hkTriangle {
    int a, b, c, d;
};

struct hkBool {
    char m_bool;
};

extern "C" hkBool* __cdecl Geom_SegmentTriangleTest(int* key, hkVector4* v0, hkVector4* v1, hkVector4* v2, float tol);
static float g_tol_0110fe50 = 0.0f;

struct hkSimpleMeshShape {
    char pad0[0x08];
    hkVector4* m_vertices;      // 0x08
    char pad1[0x08];
    hkTriangle* m_triangles;    // 0x14
    int m_numTriangles;         // 0x18
    int getNextKey(int key);
};

int hkSimpleMeshShape::getNextKey(int key) {
    for (int i = key + 1; i < m_numTriangles; i++) {
        hkTriangle* t = &m_triangles[i];
        hkVector4* v1 = &m_vertices[t->b];
        hkVector4* v0 = &m_vertices[t->a];
        hkVector4* v2 = &m_vertices[t->c];
        if (Geom_SegmentTriangleTest(&key, v0, v1, v2, g_tol_0110fe50)->m_bool == 0) {
            return i;
        }
    }
    return -1;
}
