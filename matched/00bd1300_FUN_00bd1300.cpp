// STATUS: MATCH
// DOES: [Rendering] Cuts a texture that shows square slices side by side into the slices of a volume texture.
// NAME: D3D_StripToVolumeTexture
// FUNCTION: 00bd1300
struct SurfaceDesc {
    unsigned int pad[6];
    unsigned int width;  // 0x18
    unsigned int height; // 0x1c
};

struct VolumeDesc {
    unsigned int pad[7];
};

struct ID3DSurface {
    virtual void f0();
    virtual void f1();
    virtual unsigned long __stdcall Release(); // 0x8
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual long __stdcall GetDesc8(VolumeDesc* desc); // 0x20
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual long __stdcall GetDesc12(SurfaceDesc* desc); // 0x30
};

struct ID3DTexture {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual long __stdcall GetLevel(unsigned int level, ID3DSurface** out); // 0x48
};

struct Rect {
    int left, top, right, bottom;
};

struct Box {
    int left, top, right, bottom, front, back;
};

void __cdecl CopySlice(ID3DSurface* dst, Box* dstBox, ID3DSurface* src, Rect* srcRect); // 0x00bd11a0

void __cdecl CopyTextureSlices(ID3DTexture* dstTex, unsigned int dstLevel, ID3DTexture* srcTex, unsigned int srcLevel)
{
    ID3DSurface* tmp;
    srcTex->GetLevel(srcLevel, &tmp);
    SurfaceDesc sdesc;
    tmp->GetDesc12(&sdesc);
    tmp->Release();

    unsigned int size = sdesc.height;
    unsigned int count = sdesc.width / size;
    ID3DSurface* srcSurf;
    srcTex->GetLevel(srcLevel, &srcSurf);

    dstTex->GetLevel(dstLevel, &tmp);
    VolumeDesc vdesc;
    tmp->GetDesc8(&vdesc);
    tmp->Release();

    ID3DSurface* dstSurf;
    dstTex->GetLevel(dstLevel, &dstSurf);

    Rect srcRect;
    srcRect.left = 0;
    srcRect.top = 0;
    srcRect.right = size;
    srcRect.bottom = size;

    Box dstBox;
    dstBox.left = 0;
    dstBox.top = 0;
    dstBox.right = size;
    dstBox.bottom = size;
    dstBox.front = 0;
    dstBox.back = 1;

    for (unsigned int i = 0; i < count; i++) {
        CopySlice(dstSurf, &dstBox, srcSurf, &srcRect);
        srcRect.left += size;
        srcRect.right += size;
        dstBox.front++;
        dstBox.back++;
    }

    dstSurf->Release();
    srcSurf->Release();
}
