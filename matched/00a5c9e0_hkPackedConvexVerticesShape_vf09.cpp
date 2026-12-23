// STATUS: 72.5% (53.1% -> 72.5%)
// FUNCTION: 00a5c9e0
// FLAGS: /O2 /Gy /GS- /EHs-c-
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

#define HK_TRANSPOSE4_SWAP(a,b) t = a; a = b; b = t
#define HK_TRANSPOSE4(v0,v1,v2,v3) { hkReal t; \
	HK_TRANSPOSE4_SWAP( v0(1), v1(0) ); \
	HK_TRANSPOSE4_SWAP( v0(2), v2(0) ); \
	HK_TRANSPOSE4_SWAP( v0(3), v3(0) ); \
	HK_TRANSPOSE4_SWAP( v1(2), v2(1) ); \
	HK_TRANSPOSE4_SWAP( v1(3), v3(1) ); \
	HK_TRANSPOSE4_SWAP( v2(3), v3(2) ); }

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
    scale.x = m_aabbExtents.x * (1.0 / 255.0);
    scale.y = m_aabbExtents.y * (1.0 / 255.0);
    scale.z = m_aabbExtents.z * (1.0 / 255.0);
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
        HK_TRANSPOSE4(v0, v1, v2, v3);
        s[4*i+0] = v0;
        s[4*i+1] = v1;
        s[4*i+2] = v2;
        s[4*i+3] = v3;
    }
    return sphereBuffer;
}
