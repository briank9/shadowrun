// STATUS: PARTIAL 4.1%
// FUNCTION: 00a5ee60
// FLAGS: /O2 /Gy
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct MultiSphereShape {
    char pad_0[0x10];
    int m_numSpheres;        // +0x10
    char pad_14[0xc];
    Vec4 m_spheres[8];       // +0x20 (w = radius)
    void vf06(const float* mat, float tol, float* out);
};
void MultiSphereShape::vf06(const float* mat, float tol, float* out) {
    Vec4 pts[8];
    int n = m_numSpheres;
    for (int i = n - 1; i >= 0; --i) {
        float x = m_spheres[i].x, y = m_spheres[i].y, z = m_spheres[i].z;
        pts[i].x = mat[12] + z * mat[8] + x * mat[0] + y * mat[4];
        pts[i].y = mat[9] * z + mat[1] * x + mat[5] * y + mat[13];
        pts[i].z = z * mat[10] + x * mat[2] + mat[6] * y + mat[14];
        pts[i].w = 0.0f;
    }
    float mn[4] = { 3.402823466e+38f, 3.402823466e+38f, 3.402823466e+38f, 3.402823466e+38f };
    float mx[4] = { -3.402823466e+38f, -3.402823466e+38f, -3.402823466e+38f, -3.402823466e+38f };
    for (int i = 0; i < n; ++i) {
        float r = m_spheres[i].w;
        float p[4] = { pts[i].x, pts[i].y, pts[i].z, pts[i].w };
        for (int k = 0; k < 4; ++k) {
            if (p[k] - r <= mn[k]) mn[k] = p[k] - r;
            if (mx[k] <= p[k] + r) mx[k] = p[k] + r;
        }
    }
    out[0] = mn[0] - tol;
    out[1] = mn[1] - tol;
    out[2] = mn[2] - tol;
    out[3] = mn[3] - tol;
    out[4] = mx[0] + tol;
    out[5] = mx[1] + tol;
    out[6] = mx[2] + tol;
    out[7] = mx[3] + tol;
}
