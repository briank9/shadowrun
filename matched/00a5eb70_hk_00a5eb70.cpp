// STATUS: MATCH closest sphere hit of hkMultiSphereShape::castRay
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Finds the closest sphere hit by a ray in a shape made of several spheres.
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a(0) - b(0); y = a(1) - b(1); z = a(2) - b(2); w = a(3) - b(3); }
    __forceinline void mul4(hkReal r) { (*this)(0) *= r; (*this)(1) *= r; (*this)(2) *= r; (*this)(3) *= r; }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t) {
        const hkReal s = 1.0f - t;
        (*this)(0) = s * a(0) + t * b(0); (*this)(1) = s * a(1) + t * b(1); (*this)(2) = s * a(2) + t * b(2); (*this)(3) = s * a(3) + t * b(3);
    }
};
struct hkShapeRayCastInput {
    hkVector4 m_from;            // 0x00
    hkVector4 m_to;              // 0x10
};
struct hkShapeRayCastOutput {
    hkVector4 m_normal;          // 0x00
    hkReal m_hitFraction;        // 0x10
    int m_extraInfo;             // 0x14
    int m_pad[2];
    int m_shapeKeys[8];          // 0x20
    int m_shapeKeyIndex;         // 0x40
};
int hkMultiSphereShape_castRaySpheres(const hkShapeRayCastInput& input, const hkVector4* spheres, int numSpheres, hkReal* fractions, int* indices);   // 0xa5f1a0
// FUNCTION: 00a5eb70
static __declspec(noinline) int hkMultiSphereShape_getClosestHit(const hkVector4* spheres, const hkReal* fractions, const int* indices, int numHits, const hkShapeRayCastInput& input, hkShapeRayCastOutput& results)
{
    hkReal bestFraction = results.m_hitFraction;
    int best = -1;
    for (int i = 0; i < numHits; ++i)
    {
        if (fractions[i] < bestFraction)
        {
            bestFraction = fractions[i];
            best = i;
        }
    }
    if (best == -1) return -1;
    results.m_shapeKeys[results.m_shapeKeyIndex] = -1;
    const int index = indices[best];
    results.m_hitFraction = bestFraction;
    hkVector4 to; to.setSub4(input.m_to, spheres[index]);
    hkVector4 from; from.setSub4(input.m_from, spheres[index]);
    results.m_normal.setInterpolate4(from, to, bestFraction);
    const hkReal invRadius = 1.0f / spheres[index](3);
    results.m_extraInfo = index;
    results.m_normal.mul4(invRadius);
    return best;
}
struct hkMultiSphereShape {
    char pad0[0x10];
    int m_numSpheres;            // 0x10
    hkVector4 m_spheres[8];      // 0x20
    void castRay(bool* hit, const hkShapeRayCastInput& input, hkShapeRayCastOutput& results);
};
void hkMultiSphereShape::castRay(bool* hit, const hkShapeRayCastInput& input, hkShapeRayCastOutput& results)
{
    int indices[8];
    hkReal fractions[8];
    int numHits = hkMultiSphereShape_castRaySpheres(input, m_spheres, m_numSpheres, fractions, indices);
    *hit = hkMultiSphereShape_getClosestHit(m_spheres, fractions, indices, numHits, input, results) != -1;
}
