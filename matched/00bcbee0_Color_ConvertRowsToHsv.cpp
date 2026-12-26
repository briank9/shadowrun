// STATUS: MATCH
// DOES: [Rendering] Turns all pixels of a 32-bit texture into hue, saturation and brightness.
// NAME: DXTexture_ConvertToHsv
typedef unsigned long DWORD;
typedef unsigned int UINT;

struct D3DSURFACE_DESC { int Format; int Type; DWORD Usage; int Pool; int MultiSampleType; DWORD MultiSampleQuality; UINT Width; UINT Height; };
struct D3DLOCKED_RECT { int Pitch; void* pBits; };
struct D3DXCOLOR {
    float r, g, b, a;
    D3DXCOLOR() {}
    D3DXCOLOR(DWORD dw) {
        const float f = 1.0f / 255.0f;
        r = f * (float)(unsigned char)(dw >> 16);
        g = f * (float)(unsigned char)(dw >> 8);
        b = f * (float)(unsigned char)(dw >> 0);
        a = f * (float)(unsigned char)(dw >> 24);
    }
};

struct IDirect3DSurface9 {
    virtual long __stdcall QueryInterface(void*, void**) = 0;
    virtual DWORD __stdcall AddRef() = 0;
    virtual DWORD __stdcall Release() = 0;
    virtual long __stdcall GetDevice(void**) = 0;
    virtual long __stdcall SetPrivateData(void*, const void*, DWORD, DWORD) = 0;
    virtual long __stdcall GetPrivateData(void*, void*, DWORD*) = 0;
    virtual long __stdcall FreePrivateData(void*) = 0;
    virtual DWORD __stdcall SetPriority(DWORD) = 0;
    virtual DWORD __stdcall GetPriority() = 0;
    virtual void __stdcall PreLoad() = 0;
    virtual int __stdcall GetType() = 0;
    virtual long __stdcall GetContainer(void*, void**) = 0;
    virtual long __stdcall GetDesc(D3DSURFACE_DESC*) = 0;
    virtual long __stdcall LockRect(D3DLOCKED_RECT* pLockedRect, const void* pRect, DWORD Flags) = 0;
    virtual long __stdcall UnlockRect() = 0;
};

struct IDirect3DTexture9 {
    virtual long __stdcall QueryInterface(void*, void**) = 0;
    virtual DWORD __stdcall AddRef() = 0;
    virtual DWORD __stdcall Release() = 0;
    virtual long __stdcall GetDevice(void**) = 0;
    virtual long __stdcall SetPrivateData(void*, const void*, DWORD, DWORD) = 0;
    virtual long __stdcall GetPrivateData(void*, void*, DWORD*) = 0;
    virtual long __stdcall FreePrivateData(void*) = 0;
    virtual DWORD __stdcall SetPriority(DWORD) = 0;
    virtual DWORD __stdcall GetPriority() = 0;
    virtual void __stdcall PreLoad() = 0;
    virtual int __stdcall GetType() = 0;
    virtual DWORD __stdcall SetLOD(DWORD) = 0;
    virtual DWORD __stdcall GetLOD() = 0;
    virtual DWORD __stdcall GetLevelCount() = 0;
    virtual long __stdcall SetAutoGenFilterType(int) = 0;
    virtual int __stdcall GetAutoGenFilterType() = 0;
    virtual void __stdcall GenerateMipSubLevels() = 0;
    virtual long __stdcall GetLevelDesc(UINT Level, D3DSURFACE_DESC* pDesc) = 0;
    virtual long __stdcall GetSurfaceLevel(UINT Level, IDirect3DSurface9** pp) = 0;
};

void __cdecl Color_RgbToHsv(D3DXCOLOR c, D3DXCOLOR* out);   // 0xbcb880

static inline DWORD ToByte(float f)
{
    if (f >= 1.0f) return 255;
    if (f <= 0.0f) return 0;
    return (DWORD)(f * 255.0 + 0.5);
}

struct DXTexture {
    void* vt;
    IDirect3DTexture9* m_tex;
    void ToHsv();
};

// FUNCTION: 00bcbee0
void DXTexture::ToHsv()
{
    int n = m_tex->GetLevelCount();
    for (int i = 0; i < n; i++) {
        D3DSURFACE_DESC desc;
        m_tex->GetLevelDesc(i, &desc);
        if (desc.Format == 0x15 || desc.Format == 0x16) {
            IDirect3DSurface9* surf;
            m_tex->GetSurfaceLevel(i, &surf);
            D3DLOCKED_RECT lr;
            surf->LockRect(&lr, 0, 0);
            DWORD* row = (DWORD*)lr.pBits;
            UINT y, x;
            for (y = 0; y < desc.Height; y++) {
                for (x = 0; x < desc.Width; x++) {
                    D3DXCOLOR hsv;
                    Color_RgbToHsv(D3DXCOLOR(row[x]), &hsv);
                    DWORD h = ToByte(hsv.r);
                    DWORD s = ToByte(hsv.g);
                    DWORD v = ToByte(hsv.b);
                    DWORD a = ToByte(hsv.a);
                    row[x] = ((a << 8 | h) << 8 | s) << 8 | v;
                }
                row = (DWORD*)((char*)row + lr.Pitch);
            }
            surf->UnlockRect();
            surf->Release();
        }
    }
}
