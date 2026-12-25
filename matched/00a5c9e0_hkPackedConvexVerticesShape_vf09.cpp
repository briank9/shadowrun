// STATUS: 72.5% (53.1% -> 72.5%)
// FUNCTION: 00a5c9e0
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Unpacks the byte-compressed vertices of a convex shape into spheres (position plus the shape's radius), four at a time.
// NOTE: hkPackedConvexVerticesShape::getCollisionSpheres. Left: one transpose swap that cl folds, x87 register order of the scales/radius, fld/fmul order on two rows. 632 vs 648 bytes.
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

#define SWAP_VIA(tmp, a, b) tmp = a; a = b; b = tmp;
#define TRANSPOSE_ROWS(a, b, c, d) { hkReal tmp; \
    SWAP_VIA(tmp, a(1), b(0)) SWAP_VIA(tmp, a(2), c(0)) SWAP_VIA(tmp, a(3), d(0)) \
    SWAP_VIA(tmp, b(2), c(1)) SWAP_VIA(tmp, b(3), d(1)) SWAP_VIA(tmp, c(3), d(2)) }

struct hkSphere {
    hkVector4 m_pos;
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

__forceinline void unpack(hkVector4& v, const hkUint8* p, hkReal scale, hkReal offset) {
    v(0) = hkReal(p[0]); v(1) = hkReal(p[1]); v(2) = hkReal(p[2]); v(3) = hkReal(p[3]);
}
__forceinline void madd(hkVector4& v, hkReal scale, hkReal offset) {
    v(0) = v(0) * scale + offset; v(1) = v(1) * scale + offset; v(2) = v(2) * scale + offset; v(3) = v(3) * scale + offset;
}

const hkSphere* hkPackedConvexVerticesShape::getCollisionSpheres(hkSphere* sphereBuffer) const
{
    hkReal radius = m_radius;
    hkVector4* s = &sphereBuffer->m_pos;
    int num = (*(const unsigned*)&m_aabbMin.w & 0xc0ffffff) + 3 >> 2;
    hkVector4 scale;
    scale.x = m_aabbExtents.x * (double)(1.0f / 255.0f);
    scale.y = m_aabbExtents.y * (double)(1.0f / 255.0f);
    scale.z = m_aabbExtents.z * (double)(1.0f / 255.0f);
    hkReal ox = m_aabbMin.x, oy = m_aabbMin.y, oz = m_aabbMin.z;
    for (int i = 0; i < num; i++) {
        hkVector4 v0, v1, v2, v3;
        unpack(v0, m_vertices[i].m_x, scale.x, ox);
        unpack(v1, m_vertices[i].m_y, scale.y, oy);
        unpack(v2, m_vertices[i].m_z, scale.z, oz);
        madd(v0, scale.x, ox);
        madd(v1, scale.y, oy);
        madd(v2, scale.z, oz);
        v3.set(radius, radius, radius, radius);
        TRANSPOSE_ROWS(v0, v1, v2, v3);
        s[4*i+0] = v0;
        s[4*i+1] = v1;
        s[4*i+2] = v2;
        s[4*i+3] = v3;
    }
    return sphereBuffer;
}
