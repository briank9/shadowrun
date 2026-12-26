// STATUS: MATCH
// DOES: [Rendering] Returns the depth of the largest level of the volume texture, or -1 without a texture.
// NAME: DXVolumeTexture_GetDepth
// FUNCTION: 00bcd1f0
namespace DirectX {
struct DXVolumeTexture {
    char pad_0[4];
    void* p4;
    int vf01();
};
}

int DirectX::DXVolumeTexture::vf01()
{
    int buf[7];
    if (p4 == 0) {
        return -1;
    }
    typedef void (__stdcall *Fn)(void*, int, int*);
    Fn f = (Fn)(*(void***)p4)[0x44 / 4];
    f(p4, 0, buf);
    return buf[6];
}
