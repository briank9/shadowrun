// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Keeps only the corners of two shapes that are nearest to each other.
// NAME: hkGsk_reduceSimplex_00b07b90
// Contact_FindClosestPoint: simplex pair reduction (x87). If one side is a triangle and a vertex of the
// other lies inside (test code 14), reduce to that vertex. Otherwise find the closest edge pair over
// the (1 or 3) edges of each side and drop the vertex opposite the best edge of each triangle.
struct Vec4 {
    float x, y, z, w;
    __forceinline Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    __forceinline void setSub4(const Vec4& a, const Vec4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
};

extern const signed char g_mod3[5];   // {2,0,1,2,0}: [i] = prev, [i+2] = next

unsigned int Math_ClosestPointsSegments(const Vec4* p1, const Vec4* d1, const Vec4* p2, const Vec4* d2, Vec4* out);  // 0xaf8be0

struct Simplex {
    int dimA;            // +0x00
    int dimB;            // +0x04
    int pad_8[6];
    Vec4 a[8];           // +0x20
    Vec4 b[4];           // +0xa0
    Vec4 c[4];           // +0xe0
    int Test(const Vec4* p, const Vec4* tri, int flag);   // 0xb05b00
    void FindClosestPoint();
};

// FUNCTION: 00b07b90
void Simplex::FindClosestPoint()
{
    if (dimB == 3) {
        for (int i = 0; i < dimA; i++) {
            if (Test(&a[i], &b[0], 0) == 14) {
                a[0] = a[i];
                dimA = 1;
                return;
            }
        }
    }
    if (dimA == 3) {
        for (int i = 0; i < dimB; i++) {
            if (Test(&b[i], &a[0], 0) == 14) {
                c[0] = c[i];
                b[0] = b[i];
                dimB = 1;
                return;
            }
        }
    }
    float best = 3.40282e+38f;
    int nA = (dimA == 3) * 2 + 1;
    int nB = (dimB == 3) * 2 + 1;
    int bestJ;
    int bestI = 0;
    bestJ = 0;
    for (int i = 0; i < nA; i++) {
        for (int j = 0; j < nB; j++) {
            __declspec(align(16)) Vec4 out[3];
            Vec4 dA; dA.setSub4(a[g_mod3[i + 2]], a[i]);
            Vec4 dB; dB.setSub4(b[g_mod3[j + 2]], b[j]);
            Math_ClosestPointsSegments(&a[i], &dA, &b[j], &dB, out);
            if (out[2].x < best) {
                best = out[2].x;
                bestI = i;
                bestJ = j;
            }
        }
    }
    if (nA == 3) {
        dimA--;
        a[g_mod3[bestI]] = a[dimA];
    }
    if (nB == 3) {
        dimB--;
        int k = g_mod3[bestJ];
        c[k] = c[dimB];
        b[k] = b[dimB];
    }
}
