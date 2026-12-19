// STATUS: 18.4%
// FUNCTION: 00a6c340
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;

    void set(float _x, float _y, float _z, float _w) {
        x = _x; y = _y; z = _z; w = _w;
    }
};

class hkBoxShape {
public:
    char pad_00[0x10];
    float m_radius;          // +0x10
    char pad_14[0x0c];
    hkVector4 m_halfExtents; // +0x20

    void getVertices(hkVector4* out) const;
};

static inline void storeVec(hkVector4& dst, const hkVector4& src) {
    dst.x = src.x;
    dst.y = src.y;
    dst.z = src.z;
    dst.w = src.w;
}

void hkBoxShape::getVertices(hkVector4* out) const {
    float r = m_radius;
    hkVector4 he = m_halfExtents;
    he.w = r;

    hkVector4 v0, v1;
    v0.set(he.x, he.y, he.z, he.w);
    v1.set((float)(he.x * -1.0), he.y, he.z, he.w);
    storeVec(out[0], v0);
    storeVec(out[1], v1);

    v0.set(he.x, (float)(he.y * -1.0), he.z, he.w);
    v1.set((float)(he.x * -1.0), (float)(he.y * -1.0), he.z, he.w);
    storeVec(out[2], v0);
    storeVec(out[3], v1);

    v0.set(he.x, he.y, (float)(he.z * -1.0), he.w);
    v1.set((float)(he.x * -1.0), he.y, (float)(he.z * -1.0), he.w);
    storeVec(out[4], v0);
    storeVec(out[5], v1);

    v0.set(he.x, (float)(he.y * -1.0), (float)(he.z * -1.0), he.w);
    v1.set((float)(he.x * -1.0), (float)(he.y * -1.0), (float)(he.z * -1.0), he.w);
    storeVec(out[6], v0);
    storeVec(out[7], v1);
}
