// STATUS: MATCH
// DOES: [Rendering] Returns 1 when the object has a cube texture, else -1.
// NAME: DXCubeTexture_GetStatus
// FUNCTION: 00bcc4b0
struct DXTexture {
    char pad_0[4];
    void* field_04;
    int vf01();
};

int DXTexture::vf01() {
    return (field_04 != 0) * 2 - 1;
}
