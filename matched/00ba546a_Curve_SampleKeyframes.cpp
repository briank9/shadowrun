// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Paints a colour gradient, given by colours and positions, into the first row of a texture.
// NAME: XuiGradient_BakeLine
// Curve_SampleKeyframes: bakes a colour gradient (sorted {colour, position} keys) into level 0 of an A8R8G8B8
// texture, one texel per column, lerping between neighbouring keys with D3DXCOLOR arithmetic.
typedef unsigned long DWORD;
typedef long HRESULT;

struct D3DXCOLOR {
    float r, g, b, a;
    __forceinline D3DXCOLOR() {}
    __forceinline D3DXCOLOR(DWORD dw) {
        const float f = 1.0f / 255.0f;
        r = f * (float)(unsigned char)(dw >> 16);
        g = f * (float)(unsigned char)(dw >> 8);
        b = f * (float)(unsigned char)(dw >> 0);
        a = f * (float)(unsigned char)(dw >> 24);
    }
    __forceinline operator DWORD() const {
        DWORD dwR = r >= 1.0f ? 0xff : r <= 0.0f ? 0x00 : (DWORD)(r * 255.0f + 0.5f);
        DWORD dwG = g >= 1.0f ? 0xff : g <= 0.0f ? 0x00 : (DWORD)(g * 255.0f + 0.5f);
        DWORD dwB = b >= 1.0f ? 0xff : b <= 0.0f ? 0x00 : (DWORD)(b * 255.0f + 0.5f);
        DWORD dwA = a >= 1.0f ? 0xff : a <= 0.0f ? 0x00 : (DWORD)(a * 255.0f + 0.5f);
        return (dwA << 24) | (dwR << 16) | (dwG << 8) | dwB;
    }
};

__forceinline D3DXCOLOR* D3DXColorLerp(D3DXCOLOR* pOut, const D3DXCOLOR* pC1, const D3DXCOLOR* pC2, float s)
{
    pOut->r = pC1->r + s * (pC2->r - pC1->r);
    pOut->g = pC1->g + s * (pC2->g - pC1->g);
    pOut->b = pC1->b + s * (pC2->b - pC1->b);
    pOut->a = pC1->a + s * (pC2->a - pC1->a);
    return pOut;
}

struct D3DSURFACE_DESC {
    int Format;
    int Type;
    DWORD Usage;
    int Pool;
    int MultiSampleType;
    DWORD MultiSampleQuality;
    unsigned Width;
    unsigned Height;
};
struct D3DLOCKED_RECT { int Pitch; void* pBits; };

struct ITex {
    virtual long __stdcall v00(); virtual long __stdcall v01(); virtual long __stdcall v02();
    virtual long __stdcall v03(); virtual long __stdcall v04(); virtual long __stdcall v05();
    virtual long __stdcall v06(); virtual long __stdcall v07(); virtual long __stdcall v08();
    virtual long __stdcall v09(); virtual long __stdcall v10(); virtual long __stdcall v11();
    virtual long __stdcall v12(); virtual long __stdcall v13(); virtual long __stdcall v14();
    virtual long __stdcall v15(); virtual long __stdcall v16();
    virtual HRESULT __stdcall GetLevelDesc(unsigned level, D3DSURFACE_DESC* desc);   // +0x44
};

struct IDev {
    virtual long __stdcall v00(); virtual long __stdcall v01(); virtual long __stdcall v02();
    virtual long __stdcall v03(); virtual long __stdcall v04(); virtual long __stdcall v05();
    virtual long __stdcall v06(); virtual long __stdcall v07(); virtual long __stdcall v08();
    virtual long __stdcall v09(); virtual long __stdcall v10(); virtual long __stdcall v11();
    virtual long __stdcall v12(); virtual long __stdcall v13(); virtual long __stdcall v14();
    virtual long __stdcall v15(); virtual long __stdcall v16(); virtual long __stdcall v17();
    virtual long __stdcall v18(); virtual long __stdcall v19(); virtual long __stdcall v20();
    virtual long __stdcall v21(); virtual long __stdcall v22(); virtual long __stdcall v23();
    virtual HRESULT __stdcall LockTexture(ITex* t, unsigned level, D3DLOCKED_RECT* lr, void* rect, DWORD flags); // +0x60
    virtual HRESULT __stdcall UnlockTexture(ITex* t, unsigned level);                                         // +0x64
};

struct Key { DWORD color; float pos; };

// FUNCTION: 00ba546a
HRESULT __stdcall Curve_SampleKeyframes(IDev* dev, ITex* tex, int nKeys, const Key* keys)
{
    if (nKeys < 2)
        return 0x80070057;
    D3DSURFACE_DESC desc;
    HRESULT hr = tex->GetLevelDesc(0, &desc);
    if (hr < 0)
        return hr;
    if (desc.Format != 0x15)
        return 0x80070057;
    D3DLOCKED_RECT lr;
    hr = dev->LockTexture(tex, 0, &lr, 0, 0);
    if (hr < 0)
        return hr;
    int cur = 0;
    int next = 1;
    DWORD* bits = (DWORD*)lr.pBits;
    for (int x = 0; x < (int)desc.Width; x++) {
        float t = (float)x / desc.Width;
        if (t > keys[next].pos) {
            cur = next;
            if (next + 1 < nKeys)
                next++;
        }
        float s;
        if (next == cur || keys[next].pos - keys[cur].pos < 9.999999747378752e-05)
            s = 1.0f;
        else if (t < keys[cur].pos)
            s = 0.0f;
        else
            s = (t - keys[cur].pos) / (keys[next].pos - keys[cur].pos);
        D3DXCOLOR c0(keys[cur].color);
        D3DXCOLOR c1(keys[next].color);
        D3DXCOLOR c;
        D3DXColorLerp(&c, &c0, &c1, s);
        bits[x] = c;
    }
    dev->UnlockTexture(tex, 0);
    return 0;
}
