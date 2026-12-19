// STATUS: MATCH
// FLAGS: /O2 /Gy
struct DXBaseTexture {
    void* m_field_04;
    virtual void vf00();
    DXBaseTexture();
};
// FUNCTION: 00bccac0
DXBaseTexture::DXBaseTexture() : m_field_04(0) {
}
