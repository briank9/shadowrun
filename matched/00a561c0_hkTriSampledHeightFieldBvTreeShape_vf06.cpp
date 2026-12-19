// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Child {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06(void* a, float b, void* c);
};
struct hkTriSampledHeightFieldBvTreeShape {
    void* vftable;
    int m_pad[4];
    Child* m_child;
    void vf06(void* a, float b, void* c);
};
// FUNCTION: 00a561c0
void hkTriSampledHeightFieldBvTreeShape::vf06(void* a, float b, void* c) {
    m_child->vf06(a, b, c);
}
