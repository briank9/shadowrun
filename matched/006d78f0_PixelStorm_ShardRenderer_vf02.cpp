// STATUS: MATCH
struct Blob {
    char pad_0[0xc];
    int f0c;                                            // +0xc
};
struct StreamWriter {
    void WriteLengthPrefixed(int a, Blob* b);           // 0x006abf30
};
struct RendererBase {
    void vf02(int a, Blob* b);                          // 0x006d8e10 (non-virtual base call)
};
struct ShardRenderer : RendererBase {
    char pad_0[0x90];
    StreamWriter* f_90;                                 // +0x90
    void vf02(int a, Blob* b);
};
// FUNCTION: 0x006d78f0
void ShardRenderer::vf02(int a, Blob* b) {
    RendererBase::vf02(a, b);
    if (b->f0c <= 0) {
        f_90->WriteLengthPrefixed(a, b);
    }
}
