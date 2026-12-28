// STATUS: MATCH
// DOES: [Rendering] Creates a square texture of one colour, after giving back the old one.
// NAME: DXTexture_CreateSolid
// FUNCTION: 00bcbea0
struct Image {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Alloc(int w, int h, int a3, int a4, int a5, int a6, int a7);
    void* tex;
    void FreeTex();
    void LoadRgba(void* data);
    void Reload(int size, void* data);
};
void Image::Reload(int size, void* data) {
    if (tex) {
        FreeTex();
    }
    Alloc(size, size, 1, 1, 0, 0x16, 1);
    LoadRgba(data);
}
