// STATUS: MATCH
// FUNCTION: 00bcc4b0
struct DXTexture {
    char pad_0[4];
    void* field_04;
    int vf01();
};

int DXTexture::vf01() {
    return (field_04 != 0) * 2 - 1;
}
