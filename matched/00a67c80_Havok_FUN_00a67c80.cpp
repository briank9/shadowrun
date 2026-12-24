// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Unpacks the vertices of a convex shape, stored in groups of four, into an array of vectors.
extern "C" void __cdecl hkArrayUtil_reserve(void* arr, int cap, int elemSize);   // 0xa4dbe0
struct hkVector4 { float x, y, z, w; __forceinline void set(float a, float b, float c) { x = a; y = b; z = c; w = 0.0f; } };
struct hkArrayV4 {
    hkVector4* m_data; int m_size; int m_cap;
    __forceinline void setSize(int n) { int cap = m_cap & 0x3fffffff; if (cap < n) { int c2 = 2 * cap; int ns = (n < c2) ? c2 : n; hkArrayUtil_reserve(this, ns, sizeof(hkVector4)); } m_size = n; }
    __forceinline hkVector4& operator[](int i) { return m_data[i]; }
};
struct FourVectors { float x[4], y[4], z[4]; };
struct Shape {
    char pad[0x40];
    FourVectors* m_data;
    char pad44[8];
    int m_count;
    void getVerts(hkArrayV4& out);
};
// FUNCTION: 00a67c80
void Shape::getVerts(hkArrayV4& out) {
    out.setSize(m_count);
    for (int i = 0; i < m_count; ++i) {
        out[i].set(((const float*)m_data)[(i / 4) * 12 + (i & 3)], ((const float*)m_data)[(i / 4) * 12 + (i & 3) + 4], ((const float*)m_data)[(i / 4) * 12 + (i & 3) + 8]);
    }
}
