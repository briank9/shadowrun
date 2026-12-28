// STATUS: MATCH
// FUNCTION: 00ba5276
// FLAGS: /O1 /Gy /GS-
// DOES: [Rendering] Sets the view matrix of the menu drawing; passes it to the shader during a frame.
// NAME: XuiRenderContext_SetViewMatrix
struct Mat4 { int d[16]; };
struct Obj {
    unsigned char pad0[0x44];
    Mat4 mat;
    unsigned char pad1[0x40];
    int dirty;
    void Flush();
    int CopyParams(const Mat4* src);
};
int Obj::CopyParams(const Mat4* src) {
    mat = *src;
    if (dirty > 0) {
        Flush();
    }
    return 0;
}
