// STATUS: MATCH
// hkBoxShape vertex/sphere list: 8 corners of halfExtents (w = radius). The doubled 'p = 1.0' factor reproduces the
// float rounding (fst/fld [esp+0xc]) of every set() argument; negation is (x * p) * -1.0.
// FLAGS: /O2 /Gy
// DOES: [Physics] Gives the eight corners of a box as spheres with the radius of the skin.
// NAME: hkBoxShape_getCollisionSpheres
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};

class hkBoxShape {
public:
    char pad_00[0x10];
    hkReal m_radius;          // +0x10
    char pad_14[0x0c];
    hkVector4 m_halfExtents; // +0x20
    const hkVector4* getVertices(hkVector4* out) const;
};

// FUNCTION: 00a6c340
const hkVector4* hkBoxShape::getVertices(hkVector4* out) const {
    hkVector4 he = m_halfExtents;
    he(3) = m_radius;
    double p = 1.0;
    hkVector4 v0, v1;
    v0.set(he(0) * p, he(1) * p, he(2) * p, he(3) * p);
    v1.set((he(0) * p) * -1.0, he(1) * p, he(2) * p, he(3) * p);
    out[0] = v0; out[1] = v1;
    v0.set(he(0) * p, (he(1) * p) * -1.0, he(2) * p, he(3) * p);
    v1.set((he(0) * p) * -1.0, (he(1) * p) * -1.0, he(2) * p, he(3) * p);
    out[2] = v0; out[3] = v1;
    v0.set(he(0) * p, he(1) * p, (he(2) * p) * -1.0, he(3) * p);
    v1.set((he(0) * p) * -1.0, he(1) * p, (he(2) * p) * -1.0, he(3) * p);
    out[4] = v0; out[5] = v1;
    v0.set(he(0) * p, (he(1) * p) * -1.0, (he(2) * p) * -1.0, he(3) * p);
    v1.set((he(0) * p) * -1.0, (he(1) * p) * -1.0, (he(2) * p) * -1.0, he(3) * p);
    out[6] = v0; out[7] = v1;

    return out;
}
