// STATUS: MATCH
// DOES: [Rendering] Returns how many bytes a pixel of a texture takes, or -1 without a texture.
// NAME: DXBaseTexture_GetBytesPerPixel
// FUNCTION: 00bcc9e0 ?CountLoaded@Obj@@QAEHXZ

int __cdecl Texture_FourCCToBlockSize(int v);

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void vf3(int a, int* out);
    int count;
    int CountLoaded();
};

int Obj::CountLoaded()
{
    if (count == 0) {
        return -1;
    }
    int buf[8];
    vf3(0, buf);
    return Texture_FourCCToBlockSize(buf[0]) >> 3;
}
