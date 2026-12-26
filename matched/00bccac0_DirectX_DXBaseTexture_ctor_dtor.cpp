// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Rendering] Constructor of the common part of the texture objects: no texture.
// NAME: DirectX_DXBaseTexture_ctor
struct DXBaseTexture {
    void* m_field_04;
    virtual void vf00();
    DXBaseTexture();
};
// FUNCTION: 00bccac0
DXBaseTexture::DXBaseTexture() : m_field_04(0) {
}
