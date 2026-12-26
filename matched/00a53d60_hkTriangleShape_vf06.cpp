// STATUS: MATCH
// FUNCTION: 0x00a53d60
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the box around a triangle, with its thickness and a tolerance.
// NAME: hkTriangleShape::getAabb

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;

    void setTransformedPos(const struct hkTransform& t, const hkVector4& v);

    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) {
        x = (a.x < b.x) ? a.x : b.x;
        y = (a.y < b.y) ? a.y : b.y;
        z = (a.z < b.z) ? a.z : b.z;
        w = (a.w < b.w) ? a.w : b.w;
    }
    __forceinline void setMax4(const hkVector4& a, const hkVector4& b) {
        x = (a.x > b.x) ? a.x : b.x;
        y = (a.y > b.y) ? a.y : b.y;
        z = (a.z > b.z) ? a.z : b.z;
        w = (a.w > b.w) ? a.w : b.w;
    }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
        x = a.x + b.x;
        y = a.y + b.y;
        z = a.z + b.z;
        w = a.w + b.w;
    }
    __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
    __forceinline void sub4(const hkVector4& v) { x -= v.x; y -= v.y; z -= v.z; w -= v.w; }
    __forceinline void setAll(float a) { x = a; y = a; z = a; w = a; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x;
        y = a.y - b.y;
        z = a.z - b.z;
        w = a.w - b.w;
    }
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
};

struct hkTransform {
    hkVector4 col0, col1, col2, trans;
};

struct hkTriangleShape {
    char pad00[0x10];
    float m_radius;          // +0x10
    char pad14[0x0c];
    hkVector4 m_vertexA;     // +0x20
    hkVector4 m_vertexB;     // +0x30
    hkVector4 m_vertexC;     // +0x40
    hkVector4 m_extrusion;   // +0x50

    void getAabb(const hkTransform& localToWorld, float tolerance, hkAabb& out);
};

void hkTriangleShape::getAabb(const hkTransform& localToWorld, float tolerance, hkAabb& out) {
    float rad = m_radius + tolerance;
    hkVector4 r; r.setAll(rad);

    hkVector4 vA, vB, vC;
    vA.setTransformedPos(localToWorld, m_vertexA);
    vB.setTransformedPos(localToWorld, m_vertexB);
    vC.setTransformedPos(localToWorld, m_vertexC);

    out.m_min.setMin4(vA, vB);
    out.m_max.setMax4(vA, vB);
    out.m_min.setMin4(out.m_min, vC);
    out.m_max.setMax4(out.m_max, vC);

    hkVector4 extMin, extMax;
    extMin.setAdd4(m_extrusion, out.m_min);
    out.m_min.setMin4(out.m_min, extMin);
    extMin.w = extMin.w; // no-code self-assign: fixes x87 fadd operand order of extMax.x
    extMax.setAdd4(out.m_max, m_extrusion);
    out.m_max.setMax4(out.m_max, extMax);

    out.m_min.sub4(r);
    out.m_max.add4(r);
}
