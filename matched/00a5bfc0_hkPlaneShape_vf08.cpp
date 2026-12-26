// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the distance of each sphere of a list to a plane and gives back the plane normal with it.
// NAME: hkPlaneShape_collideSpheres
struct hkVector4 {
    float x, y, z, w;
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline float dot4xyz1(const hkVector4& a) const { return a.x * x + a.y * y + a.z * z + w; }
};
struct hkSphere {
    hkVector4 m_pos;
    __forceinline const hkVector4& getPosition() const { return m_pos; }
    __forceinline float getRadius() const { return m_pos(3); }
};
struct hkSphereArray { hkSphere* m_data; int m_size; };

struct hkPlaneShape {
    char pad[0x10];
    hkVector4 m_plane;
    void vf08(const hkSphereArray& spheres, hkVector4* planesOut) const;
};

// FUNCTION: 00a5bfc0
void hkPlaneShape::vf08(const hkSphereArray& spheres, hkVector4* planesOut) const
{
    hkVector4* o = planesOut;
    const hkSphere* s = spheres.m_data;
    const float& planeX = m_plane.x; // unused ref: no code, only fixes the fld/fmul operand order of the x product
    for (int i = spheres.m_size - 1; i >= 0; i--) {
        *o = m_plane;
        o->w = m_plane.dot4xyz1(s->m_pos) - s->m_pos.w;
        o++;
        s++;
    }
}
