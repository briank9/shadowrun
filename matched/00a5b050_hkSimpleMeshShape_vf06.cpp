// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Works out the box around a simple mesh for a given position and extra margin.
// NAME: hkSimpleMeshShape_getAabb
typedef float hkReal;

struct hkTransform;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setAll3(hkReal a) { x = a; y = a; z = a; w = 0.0f; }
    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) {
        x = a.x < b.x ? a.x : b.x;
        y = a.y < b.y ? a.y : b.y;
        z = a.z < b.z ? a.z : b.z;
        w = a.w < b.w ? a.w : b.w;
    }
    __forceinline void setMax4(const hkVector4& a, const hkVector4& b) {
        x = a.x > b.x ? a.x : b.x;
        y = a.y > b.y ? a.y : b.y;
        z = a.z > b.z ? a.z : b.z;
        w = a.w > b.w ? a.w : b.w;
    }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
    void setTransformedPos(const hkTransform& t, const hkVector4& v);   // 0xb3bfa0
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
};

template<class T> struct hkArray { T* m_data; int m_size; int m_capacityAndFlags; int getSize() const { return m_size; } const T& operator[](int i) const { return m_data[i]; } };

#define HK_REAL_MAX 3.40282e+38f

class hkSimpleMeshShape {
public:
    virtual ~hkSimpleMeshShape();
    char pad4[0x14];
    hkArray<hkVector4> m_vertices;   // 0x18
    char pad24[0x3c - 0x24];
    hkReal m_radius;                 // 0x3c

    void getAabb(const hkTransform& localToWorld, hkReal tolerance, hkAabb& out) const;
};

// FUNCTION: 00a5b050
void hkSimpleMeshShape::getAabb(const hkTransform& localToWorld, hkReal tolerance, hkAabb& out) const {
    out.m_min.setAll3(HK_REAL_MAX);
    out.m_max.setAll3(-HK_REAL_MAX);
    for (int i = 0; i < m_vertices.getSize(); i++) {
        hkVector4 v;
        v.setTransformedPos(localToWorld, m_vertices[i]);
        out.m_min.setMin4(out.m_min, v);
        out.m_max.setMax4(out.m_max, v);
    }
    hkVector4 tol4;
    tol4.setAll(m_radius + tolerance);
    out.m_min.sub4(tol4);
    const hkReal& d0 = tol4.x;  // no code: fixes the x87 operand order of the m_max.x add
    out.m_max.add4(tol4);
}
