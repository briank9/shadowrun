// STATUS: MATCH
// DOES: [Rendering] Returns 1 when the object has a texture, else -1.
// NAME: DXTexture_GetStatus
// FUNCTION: 00bcb7c0
struct DXTexture {
    char pad_0[4];
    void* field_04;
    int vf01();
};

int DXTexture::vf01() {
    return (field_04 != 0) * 2 - 1;
}
