// STATUS: MATCH 100.0% (86/86b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x00a62640
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the mesh shape: stores the radius and how many bits of a key are the part number.
// NAME: hkMeshShape_ctor
struct Arr_a62640 {
    int m_data, m_size, m_cap;
    Arr_a62640() : m_data(0), m_size(0), m_cap(0x80000000) {}
};
struct Base1_a62640 {
    char pad[0xc];
    Base1_a62640(int t);
    virtual void v0();
};
struct __declspec(novtable) Base2_a62640 {
    virtual void v1() = 0;
};
struct Vec4_a62640 {
    float x, y, z, w;
    Vec4_a62640() {}
    void setAll(float v) { x = v; y = v; z = v; w = v; }
};
struct hkMeshShape : public Base1_a62640, public Base2_a62640 {
    char pad[0xc];
    Vec4_a62640 m_scale;
    int m_30;
    Arr_a62640 m_a;
    Arr_a62640 m_b;
    unsigned char m_4c;
    float m_50;
    hkMeshShape(float r, int m);
};
hkMeshShape::hkMeshShape(float r, int m) : Base1_a62640(0x12) {
    m_scale.setAll(1.0f);
    m_30 = m;
    m_4c = 6;
    m_50 = r;
}
