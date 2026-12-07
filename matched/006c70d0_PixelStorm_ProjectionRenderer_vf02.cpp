// STATUS: MATCH
struct Blob {
    char pad_0[0xc];
    int f0c;                                            // +0xc
};
struct StreamWriter {
    void WriteLengthPrefixed(int a, Blob* b);           // 0x006abf30
};
struct BillboardRenderer {
    void vf02(int a, Blob* b);                          // 0x006d7050 (non-virtual base call)
};
struct ProjectionRenderer : BillboardRenderer {
    char pad_0[0xa8];
    StreamWriter* f_a8;                                 // +0xa8
    void vf02(int a, Blob* b);
};
// FUNCTION: 0x006c70d0
void ProjectionRenderer::vf02(int a, Blob* b) {
    BillboardRenderer::vf02(a, b);
    if (b->f0c <= 0) {
        f_a8->WriteLengthPrefixed(a, b);
    }
}
