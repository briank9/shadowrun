// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 0x00a55b70
// STATUS: MATCH (100.0%)
// DOES: [Physics] Gives out the box around the height field, with its own radius added to the tolerance.
// NAME: hkTriSampledHeightFieldCollection_getAabb
struct Inner {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void vf06(int a, float b, int c);
};
struct hkTriSampledHeightFieldCollection {
    char pad[0x18];
    Inner* m_inner;
    float m_offset;
    void vf06(int a, float b, int c);
};
void hkTriSampledHeightFieldCollection::vf06(int a, float b, int c) {
    m_inner->vf06(a, m_offset + b, c);
}
