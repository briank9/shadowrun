// STATUS: MATCH
// DOES: [Rendering] Returns the width of the largest level of a texture, or -1 without a texture.
// NAME: DXBaseTexture_GetWidth
struct Obj {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int a, int* out);
    int n;
    int Query();
};

// FUNCTION: 00bcc980
int Obj::Query()
{
    int buf[8];
    if (n == 0) {
        return -1;
    }
    s3(0, buf);
    return buf[6];
}
