// STATUS: MATCH
// FUNCTION: 0x00a675c0
// FLAGS: /O2 /GS-
// DOES: [Physics] Gives the corner points of a convex shape as spheres with the radius of the skin.
// NAME: hkConvexVerticesShape_getCollisionSpheres

typedef float hkReal;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};

struct hkSphere {
    hkVector4 m_pos;
    __forceinline void setPositionAndRadius(const hkVector4& p) { m_pos = p; }
};

struct FourVectors {
    hkVector4 m_x;
    hkVector4 m_y;
    hkVector4 m_z;
};

class hkConvexVerticesShape {
public:
    char pad0[0x10];
    hkReal m_radius;
    char pad1[0x2c];
    FourVectors* m_rotatedVertices;
    int m_rotatedSize;
    int m_rotatedCap;
    int m_numVertices;

    const hkSphere* getCollisionSpheres(hkSphere* sphereBuffer) const;
};

const hkSphere* hkConvexVerticesShape::getCollisionSpheres(hkSphere* sphereBuffer) const {
    hkSphere* s = sphereBuffer;
    const FourVectors* fv = m_rotatedVertices;
    int i = m_numVertices - 1;
    for (; i >= 3; i -= 4) {
        hkVector4 v;
        v.set(fv->m_x(0), fv->m_y(0), fv->m_z(0), m_radius); (s++)->setPositionAndRadius(v);
        v.set(fv->m_x(1), fv->m_y(1), fv->m_z(1), m_radius); (s++)->setPositionAndRadius(v);
        v.set(fv->m_x(2), fv->m_y(2), fv->m_z(2), m_radius); (s++)->setPositionAndRadius(v);
        v.set(fv->m_x(3), fv->m_y(3), fv->m_z(3), m_radius); (s++)->setPositionAndRadius(v);
        fv++;
    }
    if (i >= 0) {
        hkVector4 v;
        v.set(fv->m_x(0), fv->m_y(0), fv->m_z(0), m_radius); (s++)->setPositionAndRadius(v);
    }
    if (i >= 1) {
        hkVector4 v;
        v.set(fv->m_x(1), fv->m_y(1), fv->m_z(1), m_radius); (s++)->setPositionAndRadius(v);
    }
    if (i >= 2) {
        hkVector4 v;
        v.set(fv->m_x(2), fv->m_y(2), fv->m_z(2), m_radius); s->setPositionAndRadius(v);
    }
    return sphereBuffer;
}
