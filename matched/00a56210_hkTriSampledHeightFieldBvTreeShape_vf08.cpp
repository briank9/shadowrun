// FUNCTION: 00a56210
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Finds the triangles of a height map near a sphere: makes a box around the sphere and searches with that.
// NAME: hkTriSampledHeightFieldBvTreeShape::querySphere

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setAll(float v) { x = v; y = v; z = v; w = v; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
        x = a.x + b.x;
        y = a.y + b.y;
        z = a.z + b.z;
        w = a.w + b.w;
    }
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
};

struct Shape {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual void queryAabb(const hkAabb& aabb, void* param2) const;

    void vf08(const hkVector4& sphere, void* param2);
};

void Shape::vf08(const hkVector4& sphere, void* param2) {
    hkVector4 rad, nrad;
    rad.setAll(sphere.w);
    nrad.setAll(-sphere.w);
    hkAabb aabb;
    aabb.m_max.setAdd4(sphere, rad);
    aabb.m_min.setAdd4(sphere, nrad);
    queryAabb(aabb, param2);
}
