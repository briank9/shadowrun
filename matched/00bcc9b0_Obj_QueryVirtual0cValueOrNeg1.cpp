// STATUS: MATCH
// DOES: [Rendering] Returns the height of the largest level of a texture, or -1 without a texture.
// NAME: DXBaseTexture_GetHeight
struct Obj {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void Query(int a, int* out);
    int valid;
    int QueryValueOrNeg1();
};

// FUNCTION: 00bcc9b0
int Obj::QueryValueOrNeg1() {
    if (valid == 0) return -1;
    int buf[8];
    Query(0, buf);
    return buf[7];
}
