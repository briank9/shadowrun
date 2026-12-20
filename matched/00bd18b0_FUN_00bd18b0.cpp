// STATUS: 14.4% partial (NOFILE translated from disassembly; D3D cubemap 6-face lock/convert/downsample/load loop)
// FUNCTION: 00bd18b0
// FLAGS: /O2 /Gy /EHsc
extern "C" {
    void __cdecl InitHelper_bd0360();
    void* __cdecl Alloc_4665d0(unsigned int size, int tag);
    void __cdecl Free_466680(void* p, int tag);
    void __cdecl ConvertFace_bcfbd0(void* dst, void* srcBits, int w, int h, int stride, int pitch, int depth, void* fn);
    void __cdecl ConvertMip_bcfc50(void* dstBits, void* src, int w, int h, int stride, int pitch, int depth, void* fn);
    void __cdecl ProcessFace_bd03d0(void* buf, int w, int h, int stride);
    void __cdecl Downsample_bd0b10(void* dst, void* src, int sw, int sh, int sstride, int dw, int dh, int dstride, int pitch, void* opts, int flag);
    void __cdecl D3DXLoadSurfaceFromSurface(void* dst, void* dp, void* dr, void* src, void* sp, void* sr, int filter, int colorKey);
    extern int g_allocTag_11e86d8;
    extern void* g_fn_bcfb60;
    extern void* g_fn_bcfb50;
    extern void* g_fn_bcfb90;
    extern void* g_fn_bcfb70;
    extern float g_f_f1e368;
}

struct BD18_Desc {
    int Format;
    int Type;
    int Usage;
    int Pool;
    int MultiSampleType;
    int MultiSampleQuality;
    unsigned int Width;
    unsigned int Height;
};

struct BD18_LockedRect {
    int Pitch;
    void* pBits;
};

struct BD18_Surface {
    virtual void v0(); virtual void v1();
    virtual unsigned long __stdcall Release();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void __stdcall GetDesc(BD18_Desc* desc);
    virtual void __stdcall LockRect(BD18_LockedRect* locked, void* rect, int flags);
    virtual void __stdcall UnlockRect();
};

struct BD18_CubeTex {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual int __stdcall GetLevelCount();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void __stdcall GetCubeMapSurface(int face, int level, BD18_Surface** out);
    virtual void __stdcall LockRect(int face, int level, BD18_LockedRect* locked, void* rect, int flags);
    virtual void __stdcall UnlockRect(int face, int level);
};

struct BD18_Device {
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
    virtual void v52();
    virtual void __stdcall CreateOffscreenPlainSurface(unsigned int w, unsigned int h, int fmt, int pool, BD18_Surface** out, int two);
    virtual void __stdcall ReleaseTemp(BD18_Surface* s);
};
extern BD18_Device* g_dev_127967c;

struct BD18_Opts { int a; float b; };

void __cdecl FUN_00bd18b0(BD18_CubeTex* dst, BD18_CubeTex* src, char flag) {
    InitHelper_bd0360();
    for (int face = 0; face < 6; ++face) {
        BD18_Surface* s0 = 0;
        src->GetCubeMapSurface(0, face, &s0);
        BD18_Desc d0;
        s0->GetDesc(&d0);
        s0->Release();
        unsigned int w = d0.Width;
        unsigned int h = d0.Height;
        void* buf = Alloc_4665d0(w * h * 16, g_allocTag_11e86d8);
        if (!buf) return;
        BD18_LockedRect lr;
        src->LockRect(face, 0, &lr, 0, 0);
        ConvertFace_bcfbd0(buf, lr.pBits, w, h, 4, w * 16, lr.Pitch, flag ? g_fn_bcfb60 : g_fn_bcfb50);
        src->UnlockRect(face, 0);
        ProcessFace_bd03d0(buf, w, h, 4);

        BD18_Opts opts;
        opts.a = 0xff6824;
        opts.b = g_f_f1e368;
        int levels = dst->GetLevelCount();
        for (int lv = 0; lv < levels; ++lv) {
            BD18_Surface* sl = 0;
            dst->GetCubeMapSurface(0, lv, &sl);
            BD18_Desc dl;
            sl->GetDesc(&dl);
            sl->Release();
            if (dl.Width == w && dl.Height == h) {
                BD18_Surface* ds = 0;
                dst->GetCubeMapSurface(face, lv, &ds);
                BD18_Surface* ss = 0;
                src->GetCubeMapSurface(face, 0, &ss);
                D3DXLoadSurfaceFromSurface(ds, 0, 0, ss, 0, 0, -1, 0);
                ds->Release();
                ss->Release();
            } else {
                unsigned int lw = dl.Width;
                unsigned int lh = dl.Height;
                void* lbuf = Alloc_4665d0(lw * lh * 16, g_allocTag_11e86d8);
                if (!lbuf) return;
                Downsample_bd0b10(lbuf, buf, lw, lw * 16, 4, w, h, 4, w * 16, &opts, 1);
                BD18_Surface* tmp = 0;
                g_dev_127967c->CreateOffscreenPlainSurface(lw, lh, dl.Format, 2, &tmp, 0);
                BD18_LockedRect tlr;
                tmp->LockRect(&tlr, 0, 0);
                ConvertMip_bcfc50(tlr.pBits, lbuf, lw, lh, 4, tlr.Pitch, lw * 16, flag ? g_fn_bcfb90 : g_fn_bcfb70);
                tmp->UnlockRect();
                BD18_Surface* ds = 0;
                dst->GetCubeMapSurface(face, lv, &ds);
                BD18_Surface* ts = 0;
                tmp->LockRect(0, 0, 0);
                D3DXLoadSurfaceFromSurface(ds, 0, 0, ts, 0, 0, -1, 0);
                ds->Release();
                tmp->Release();
                g_dev_127967c->ReleaseTemp(tmp);
                Free_466680(lbuf, g_allocTag_11e86d8);
            }
        }
        Free_466680(buf, g_allocTag_11e86d8);
    }
}
