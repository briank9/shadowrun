// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Grows the polytope of the overlap search by a corner; tells when the corner is near enough or there is no room left.
// NAME: hkPenetration_ExpandPolytope

struct hkVector4Comparison {
    enum Mask { MASK_NONE = 0, MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 14, MASK_XYZW = 15 };
    int m_mask;
    int anyIsSet(Mask m) const { return m_mask & m; }
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline hkVector4Comparison compareLessThan4(const hkVector4& a) const {
        hkVector4Comparison r;
        r.m_mask = ((x < a.x) ? hkVector4Comparison::MASK_X : 0) |
                   ((y < a.y) ? hkVector4Comparison::MASK_Y : 0) |
                   ((z < a.z) ? hkVector4Comparison::MASK_Z : 0) |
                   ((w < a.w) ? hkVector4Comparison::MASK_W : 0);
        return r;
    }
};

struct Face {
    hkVector4 plane;
    hkVector4* v0; int pad0[3];
    hkVector4* v1; int pad1[3];
    hkVector4* v2; int pad2[3];
};

struct Weights : hkVector4 {
    void Compute(const hkVector4* d, const Face* f);   // 0xb3c140
};

struct Pool {
    int pad[3];
    int capacity;  // +c
    int used;      // +10
    int Find(const Face* f, const hkVector4& p, int* a, int* b);   // 0xb3ab80
    int Add(int a, int b, const hkVector4& p);                    // 0xb3abf0
};

struct Expander {
    int pad[16];
    hkVector4 m_limit;   // +40
    int Test(Pool* pool, const Face* face, const hkVector4& p, int* status);
};

// FUNCTION: 00b378e0
int Expander::Test(Pool* pool, const Face* face, const hkVector4& p, int* status) {
    hkVector4 d[3];
    d[0].setSub4(p, *face->v0);
    d[1].setSub4(p, *face->v1);
    d[2].setSub4(p, *face->v2);
    Weights w;
    w.Compute(d, face);
    if (w.compareLessThan4(m_limit).anyIsSet(hkVector4Comparison::MASK_XYZ)) {
        *status = 0;
        return 1;
    }
    int a = 0;
    int b;
    if (pool->Find(face, p, &a, &b)) {
        *status = 3;
        return 1;
    }
    if (pool->capacity - pool->used + 0x37 < a) {
        *status = 2;
        return 1;
    }
    if (pool->Add(a, b, p)) {
        *status = 3;
        return 1;
    }
    return 0;
}
