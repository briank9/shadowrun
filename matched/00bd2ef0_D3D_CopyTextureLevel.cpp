// STATUS: MATCH
// FUNCTION: 00bd2ef0
// FLAGS: /O2 /Gy
// DOES: [Rendering] Loads a picture file and copies it into the level of a texture that has the same size.
// NAME: Texture_ReplaceLevelFromFile

struct D3DSURFACE_DESC {
    int pad[6];
    int Width;
    int Height;
};

struct D3DXIMAGE_INFO {
    int Width;
    int Height;
    int pad[5];
};

struct IDirect3DSurface9 {
    virtual int __stdcall v0();
    virtual int __stdcall v1();
    virtual int __stdcall Release();
    virtual int __stdcall v3();
    virtual int __stdcall v4();
    virtual int __stdcall v5();
    virtual int __stdcall v6();
    virtual int __stdcall v7();
    virtual int __stdcall v8();
    virtual int __stdcall v9();
    virtual int __stdcall v10();
    virtual int __stdcall v11();
    virtual int __stdcall GetDesc(D3DSURFACE_DESC* pDesc);
};

struct IDirect3DTexture9 {
    virtual int __stdcall v0(); virtual int __stdcall v1(); virtual int __stdcall v2(); virtual int __stdcall v3();
    virtual int __stdcall v4(); virtual int __stdcall v5(); virtual int __stdcall v6(); virtual int __stdcall v7();
    virtual int __stdcall v8(); virtual int __stdcall v9(); virtual int __stdcall v10(); virtual int __stdcall v11();
    virtual int __stdcall v12();
    virtual int __stdcall GetLevelCount();
    virtual int __stdcall v14(); virtual int __stdcall v15(); virtual int __stdcall v16(); virtual int __stdcall v17();
    virtual int __stdcall GetSurfaceLevel(int Level, IDirect3DSurface9** ppSurfaceLevel);
};

struct IDevice {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53();
    virtual void CommitTexture(IDirect3DTexture9* tex);
};

extern IDevice* g_pDevice;
IDirect3DTexture9* __cdecl LoadTempTexture(void* arg1, D3DXIMAGE_INFO* outInfo);
void __stdcall D3DXLoadSurfaceFromSurface(IDirect3DSurface9* dst, void* a, void* b, IDirect3DSurface9* src, void* c, void* d, int filter, int colorKey);

void __cdecl FUN_00bd2ef0(IDirect3DTexture9* dstTex, void* arg1) {
    IDirect3DSurface9* srcSurf;
    D3DXIMAGE_INFO info;
    IDirect3DTexture9* srcTex = LoadTempTexture(arg1, &info);
    int n = dstTex->GetLevelCount();
    int i;
    for (i = 0; i < n; ++i) {
        IDirect3DSurface9* surf;
        dstTex->GetSurfaceLevel(i, &surf);
        D3DSURFACE_DESC desc;
        surf->GetDesc(&desc);
        surf->Release();
        if (desc.Width == info.Width && desc.Height == info.Height) {
            dstTex->GetSurfaceLevel(i, &surf);
            srcTex->GetSurfaceLevel(0, &srcSurf);
            D3DXLoadSurfaceFromSurface(surf, 0, 0, srcSurf, 0, 0, -1, 0);
            surf->Release();
            srcSurf->Release();
            break;
        }
    }
    g_pDevice->CommitTexture(srcTex);
}
