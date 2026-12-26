// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Rendering] Fills the first level of a texture with one colour.
// NAME: DXTexture_Fill
typedef unsigned long DWORD;
typedef unsigned int UINT;
extern const float g_255;   // 0x00f1b184 = 255.0f

struct D3DSURFACE_DESC { int Format; int Type; DWORD Usage; int Pool; int MultiSampleType; DWORD MultiSampleQuality; UINT Width; UINT Height; };
struct D3DLOCKED_RECT { int Pitch; void* pBits; };
struct D3DXCOLOR { float r, g, b, a; };

#define D3DCOLOR_ARGB(a,r,g,b) ((DWORD)((((a)&0xff)<<24)|(((r)&0xff)<<16)|(((g)&0xff)<<8)|((b)&0xff)))
#define D3DCOLOR_RGBA(r,g,b,a) D3DCOLOR_ARGB(a,r,g,b)
#define D3DCOLOR_COLORVALUE(r,g,b,a) D3DCOLOR_RGBA((DWORD)((r)*g_255),(DWORD)((g)*g_255),(DWORD)((b)*g_255),(DWORD)((a)*g_255))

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
    virtual long __stdcall GetSurfaceLevel(UINT Level, void** pp) = 0;
    virtual long __stdcall LockRect(UINT Level, D3DLOCKED_RECT* pLockedRect, const void* pRect, DWORD Flags) = 0;
    virtual long __stdcall UnlockRect(UINT Level) = 0;
};

int __cdecl Texture_FourCCToBlockSize(int fmt);

struct DXTexture {
    void* vt;
    IDirect3DTexture9* m_tex;
    void Fill(const D3DXCOLOR* c);
};

// FUNCTION: 00bcbd50
void DXTexture::Fill(const D3DXCOLOR* c)
{
    UINT y;
    UINT step;
    D3DSURFACE_DESC desc;
    m_tex->GetLevelDesc(0, &desc);
    int bytes = Texture_FourCCToBlockSize(0x16) >> 3;
    step = desc.Width * bytes;
    DWORD color = D3DCOLOR_COLORVALUE(c->r, c->g, c->b, c->a);
    D3DLOCKED_RECT lr;
    m_tex->LockRect(0, &lr, 0, 0);
    DWORD* row = (DWORD*)lr.pBits;
    for (y = 0; y < desc.Height; y++) {
        for (UINT x = 0; x < desc.Width; x++)
            row[x] = color;
        row = (DWORD*)((char*)row + step);
    }
    m_tex->UnlockRect(0);
}
