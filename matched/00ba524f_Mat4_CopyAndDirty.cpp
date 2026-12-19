// FUNCTION: 00ba524f
// FLAGS: /O1 /Gy /GS-
struct Mat4 { int d[16]; };
struct Obj {
    int f0;
    Mat4 mat;
    unsigned char pad[0x80];
    int dirty;
    void Flush();
    int CopyAndDirty(const Mat4* src);
};
int Obj::CopyAndDirty(const Mat4* src) {
    mat = *src;
    if (dirty > 0) {
        Flush();
    }
    return 0;
}
