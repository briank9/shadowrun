// STATUS: 37.0% original keeps 0 in ebp without the {0} block-init stores (pxor/movq) and holds srcRect in eax/w,h in ecx,edx; plain if/else form gives no zero register (8.1%)
struct RECT_ { int left, top, right, bottom; };
struct D3DBOX_ { unsigned Left, Top, Right, Bottom, Front, Back; };
struct LockedRect { int Pitch; void* pBits; };
struct SrcDesc { unsigned Format, Type, Usage, Pool, Width, Height, Depth; };
struct SurfDesc { unsigned Format, Type, Usage, Pool, MultiSampleType, MultiSampleQuality, Width, Height; };

struct DestVolume {
    virtual long __stdcall s0(); virtual long __stdcall s1(); virtual long __stdcall s2(); virtual long __stdcall s3();
    virtual long __stdcall s4(); virtual long __stdcall s5(); virtual long __stdcall s6(); virtual long __stdcall s7();
    virtual long __stdcall GetDesc(SrcDesc* d);
};

struct SrcSurface {
    virtual long __stdcall s0(); virtual long __stdcall s1(); virtual long __stdcall s2(); virtual long __stdcall s3();
    virtual long __stdcall s4(); virtual long __stdcall s5(); virtual long __stdcall s6(); virtual long __stdcall s7();
    virtual long __stdcall s8(); virtual long __stdcall s9(); virtual long __stdcall s10(); virtual long __stdcall s11();
    virtual long __stdcall GetDesc(SurfDesc* d);
    virtual long __stdcall LockRect(LockedRect* lr, const RECT_* r, unsigned flags);
    virtual long __stdcall UnlockRect();
};

long __stdcall D3DXLoadVolumeFromMemory(DestVolume* pDestVolume, const void* pDestPalette, const D3DBOX_* pDestBox,
    const void* pSrcMemory, unsigned SrcFormat, unsigned SrcRowPitch, unsigned SrcSlicePitch,
    const void* pSrcPalette, const D3DBOX_* pSrcBox, unsigned Filter, unsigned ColorKey);

// FUNCTION: 00bd11a0
void Texture_LoadVolumeFromMemory(DestVolume* dest, const D3DBOX_* destBox, SrcSurface* src, const RECT_* srcRect)
{
    SrcDesc ddesc;
    dest->GetDesc(&ddesc);
    SurfDesc sdesc;
    src->GetDesc(&sdesc);
    LockedRect lr;
    src->LockRect(&lr, 0, 0);

    unsigned w, h;
    if (destBox) {
        w = destBox->Right - destBox->Left;
        h = destBox->Bottom - destBox->Top;
    } else if (srcRect) {
        w = srcRect->right - srcRect->left;
        h = srcRect->bottom - srcRect->top;
    } else {
        w = ddesc.Width;
        h = ddesc.Height;
    }
    D3DBOX_ box = {0};
    if (srcRect) {
        box.Left = srcRect->left;
        box.Top = srcRect->top;
        box.Right = srcRect->right;
        box.Bottom = srcRect->bottom;
    } else {
        box.Left = 0;
        box.Top = 0;
        box.Right = w;
        box.Bottom = h;
    }
    box.Front = 0;
    box.Back = 1;
    D3DXLoadVolumeFromMemory(dest, 0, destBox, lr.pBits, sdesc.Format, lr.Pitch, 0, 0, &box, 1, 0);
    src->UnlockRect();
}
