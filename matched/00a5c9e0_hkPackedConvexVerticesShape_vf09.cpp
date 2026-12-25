// STATUS: 71.5%, 17 wrong rows (before 42); hkPackedConvexVerticesShape::getCollisionSpheres with the transpose macro and FourVectors loop of the matched 00a5d940; left: the original stores the radius before the scales, and keeps the second transpose swap in memory (632 vs 648 bytes)
// FUNCTION: 00a5c9e0
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Unpacks the byte-compressed vertices of a convex shape into spheres (position plus the shape's radius), four at a time.
typedef float hkReal;
typedef unsigned char hkUint8;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void mul4(hkReal r) { x *= r; y *= r; z *= r; w *= r; }
    __forceinline void add4(hkReal r) { x += r; y += r; z += r; w += r; }
};

__forceinline void unpack(hkVector4& v, const hkUint8* p) { for (int q = 0; q < 4; q++) v(q) = hkReal(p[q]); }
__forceinline void mulAdd(hkVector4& v, const hkReal& s, const hkReal& o) { v.x = hkReal(v.x * s + o); v.y = hkReal(v.y * s + o); v.z = hkReal(v.z * s + o); v.w = hkReal(v.w * s + o); }
#define SW(a,b) t = a; a = b; b = t
__forceinline void transpose(hkVector4& v0, hkVector4& v1, hkVector4& v2, hkVector4& v3) { hkReal t; SW(v0(1), v1(0)); SW(v0(2), v2(0)); SW(v0(3), v3(0)); SW(v1(2), v2(1)); SW(v1(3), v3(1)); SW(v2(3), v3(2)); }
struct hkSphere {
    hkVector4 m_pos; __forceinline void setPosition(const hkVector4& p) { m_pos = p; }
};

struct hkPackedConvexVerticesShape {
    struct FourVectors { hkUint8 m_x[4]; hkUint8 m_y[4]; hkUint8 m_z[4]; };
    char pad_0[0x10];
    hkReal m_radius;
    char pad_14[0x0c];
    hkVector4 m_aabbMin;
    hkVector4 m_aabbExtents;
    FourVectors m_vertices[1];
    __forceinline int getNumCollisionSpheres() const { return *(const int*)&m_aabbMin.w & 0xc0ffffff; }
    const hkSphere* getCollisionSpheres(hkSphere* sphereBuffer) const;
};

const hkSphere* hkPackedConvexVerticesShape::getCollisionSpheres(hkSphere* sphereBuffer) const
{
hkVector4 scale; const hkReal r0 = m_radius; int num = ((unsigned)getNumCollisionSpheres() + 3) >> 2; scale.set(m_aabbExtents.x * (double)(1.0f / 255.0f), m_aabbExtents.y * (double)(1.0f / 255.0f), m_aabbExtents.z * (double)(1.0f / 255.0f), 0); const hkReal radius = r0; const hkReal ox = m_aabbMin(0); const hkReal oy = m_aabbMin(1); const hkReal oz = m_aabbMin(2); const FourVectors* pv = m_vertices;
for (int i = 0; i < num; ++i) { const FourVectors& fv = pv[i];
hkVector4 v3, v2, v1, v0; unpack(v0, fv.m_x); unpack(v1, fv.m_y); unpack(v2, fv.m_z);
mulAdd(v0, scale.x, ox); mulAdd(v1, scale.y, oy); mulAdd(v2, scale.z, oz); v3.set(radius, radius, radius, radius);{ hkReal t; SW(v0(1), v1(0)); SW(v0(2), v2(0)); SW(v0(3), v3(0)); SW(v1(2), v2(1)); SW(v1(3), v3(1)); SW(v2(3), v3(2)); }
sphereBuffer[4*i+0].m_pos = v0; sphereBuffer[4*i+1].m_pos = v1; sphereBuffer[4*i+2].m_pos = v2; sphereBuffer[4*i+3].m_pos = v3;
}
return sphereBuffer;
}
