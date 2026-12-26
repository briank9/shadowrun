// STATUS: 95.2%, all 191 instructions right; hkPackedConvexVerticesShape::getCollisionSpheres. Left: the source pointer starts at this+0x40 where the original starts at this+0x42, so its lea and the 12 byte loads differ only in their offsets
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
    __forceinline void setAll(const hkReal& a) { x = a; y = a; z = a; w = a; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
__forceinline void unpack(hkVector4& v, const hkUint8* p) { for (int q = 0; q < 4; q++) v(q) = hkReal(p[q]); }
__forceinline void mulAdd(hkVector4& v, const hkReal& s, const hkReal& o) { v.x = v.x * s + o; v.y = v.y * s + o; v.z = v.z * s + o; v.w = v.w * s + o; }
#define SW(a,b) t = a; a = b; b = t
struct hkSphere {
    hkVector4 m_pos;
    __forceinline void setPosition(const hkVector4& p) { m_pos = p; }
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
    hkVector4 scale; scale.w = 0;
    const hkReal radius = m_radius;
    hkSphere* o = sphereBuffer;
    int num = ((unsigned)getNumCollisionSpheres() + 3) >> 2;
    scale.set(m_aabbExtents.x * (double)(1.0f / 255.0f), m_aabbExtents.y * (double)(1.0f / 255.0f), m_aabbExtents.z * (double)(1.0f / 255.0f), 0);
    const hkReal ox = m_aabbMin(0); const hkReal oy = m_aabbMin(1); const hkReal oz = m_aabbMin(2);
    if (num > 0) {
        const FourVectors* pv = m_vertices;
        for (int i = 0; i < num; ++i, ++pv, o += 4) {
            const FourVectors& fv = *pv;
            hkVector4 v3, v0, v1, v2;
            unpack(v0, fv.m_x); unpack(v1, fv.m_y); unpack(v2, fv.m_z);
            mulAdd(v0, scale.x, ox); mulAdd(v1, scale.y, oy); mulAdd(v2, scale.z, oz);
            v3.setAll(radius);
            { hkReal t; SW(v0(1), v1(0)); SW(v0(2), v2(0)); SW(v0(3), v3(0)); SW(v1(2), v2(1)); SW(v1(3), v3(1)); SW(v2(3), v3(2)); }
            o[0].setPosition(v0); o[1].setPosition(v1); o[2].setPosition(v2); o[3].setPosition(v3);
        }
    }
    return sphereBuffer;
}
