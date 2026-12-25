// STATUS: 72.4% by bytes, but only 42 wrong rows (the older version had 72.5% and 61); left: the radius must load after the scales; cl removes one swap that the original keeps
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

__forceinline void swapR(hkReal& a, hkReal& b) { hkReal t = a; a = b; b = t; }
__forceinline void swapV(hkReal& a, hkReal& b) { hkReal ta = a; hkReal tb = b; a = tb; b = ta; }
__forceinline void unpack(hkVector4& v, const hkUint8* p) { for (int q = 0; q < 4; q++) v(q) = hkReal(p[q]); }
__forceinline void madd(hkVector4& v, const hkReal& scale, const hkReal& offset) { v(0) = scale * v(0) + offset; v(1) = scale * v(1) + offset; v(2) = scale * v(2) + offset; v(3) = scale * v(3) + offset; }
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


const hkSphere* hkPackedConvexVerticesShape::getCollisionSpheres(hkSphere* sphereBuffer) const
{
hkVector4* s = &sphereBuffer->m_pos; const hkReal radius = m_radius; int num = ((unsigned)getNumCollisionSpheres() + 3) >> 2; hkVector4 scale; scale.set(m_aabbExtents.x * (double)(1.0f / 255.0f), m_aabbExtents.y * (double)(1.0f / 255.0f), m_aabbExtents.z * (double)(1.0f / 255.0f), 0); const hkReal ox = m_aabbMin(0); const hkReal oy = m_aabbMin(1); const hkReal oz = m_aabbMin(2); 
for (int i = 0; i < num; ++i) {
hkVector4 v3, v2, v1, v0; unpack(v0, m_vertices[i].m_x); unpack(v1, m_vertices[i].m_y); unpack(v2, m_vertices[i].m_z); madd(v0, scale.x, ox); madd(v1, scale.y, oy); madd(v2, scale.z, oz); v3.set(radius, radius, radius, radius); 
{ hkReal tmp; tmp = v0(1); v0(1) = v1(0); v1(0) = tmp; tmp = v0(2); v0(2) = v2(0); v2(0) = tmp; tmp = v0(3); v0(3) = v3(0); v3(0) = tmp; tmp = v1(2); v1(2) = v2(1); v2(1) = tmp; tmp = v1(3); v1(3) = v3(1); v3(1) = tmp; tmp = v2(3); v2(3) = v3(2); v3(2) = tmp; }
sphereBuffer[4*i+0].m_pos = v0; sphereBuffer[4*i+1].m_pos = v1; sphereBuffer[4*i+2].m_pos = v2; sphereBuffer[4*i+3].m_pos = v3; 
}
return sphereBuffer;
}
