// STATUS: MATCH
// DOES: [Rendering] Reads a texture with its levels from a stream; leaves out the largest levels by the detail setting and goes by way of a system-memory copy when needed.
// NAME: DXTexture_Load
struct SurfDesc { int d[8]; };
struct LockedRect { int pitch; void* bits; };

struct Tex {
    virtual void __stdcall v00(); virtual void __stdcall v01(); virtual void __stdcall v02();
    virtual void __stdcall v03(); virtual void __stdcall v04(); virtual void __stdcall v05();
    virtual void __stdcall v06(); virtual void __stdcall v07(); virtual void __stdcall v08();
    virtual void __stdcall v09(); virtual void __stdcall v0a(); virtual void __stdcall v0b();
    virtual void __stdcall v0c();
    virtual unsigned __stdcall GetLevelCount();          // 0x34
    virtual void __stdcall v0e(); virtual void __stdcall v0f(); virtual void __stdcall v10();
    virtual int __stdcall GetLevelDesc(unsigned lvl, SurfDesc* d);   // 0x44
    virtual void __stdcall v12();
    virtual int __stdcall LockRect(unsigned lvl, LockedRect* r, void* rc, unsigned fl); // 0x4c
    virtual int __stdcall UnlockRect(unsigned lvl);      // 0x50
};

struct D3DDevI {
    virtual void __stdcall s00(); virtual void __stdcall s01(); virtual void __stdcall s02();
    virtual void __stdcall s03(); virtual void __stdcall s04(); virtual void __stdcall s05();
    virtual void __stdcall s06(); virtual void __stdcall s07(); virtual void __stdcall s08();
    virtual void __stdcall s09(); virtual void __stdcall s0a(); virtual void __stdcall s0b();
    virtual void __stdcall s0c(); virtual void __stdcall s0d(); virtual void __stdcall s0e();
    virtual void __stdcall s0f(); virtual void __stdcall s10(); virtual void __stdcall s11();
    virtual void __stdcall s12(); virtual void __stdcall s13(); virtual void __stdcall s14();
    virtual void __stdcall s15(); virtual void __stdcall s16(); virtual void __stdcall s17();
    virtual void __stdcall s18(); virtual void __stdcall s19(); virtual void __stdcall s1a();
    virtual void __stdcall s1b(); virtual void __stdcall s1c(); virtual void __stdcall s1d();
    virtual void __stdcall s1e();
    virtual int __stdcall UpdateTexture(Tex* src, Tex* dst);   // 0x7c
};

struct Renderer {
    virtual void r00(); virtual void r01(); virtual void r02(); virtual void r03();
    virtual void r04(); virtual void r05(); virtual void r06(); virtual void r07();
    virtual void r08(); virtual void r09(); virtual void r0a(); virtual void r0b();
    virtual void r0c(); virtual void r0d(); virtual void r0e(); virtual void r0f();
    virtual void r10(); virtual void r11(); virtual void r12(); virtual void r13();
    virtual void r14(); virtual void r15(); virtual void r16(); virtual void r17();
    virtual void r18(); virtual void r19(); virtual void r1a(); virtual void r1b();
    virtual void r1c(); virtual void r1d(); virtual void r1e(); virtual void r1f();
    virtual void r20(); virtual void r21(); virtual void r22(); virtual void r23();
    virtual void r24(); virtual void r25(); virtual void r26(); virtual void r27();
    virtual void r28(); virtual void r29(); virtual void r2a(); virtual void r2b();
    virtual void r2c(); virtual void r2d(); virtual void r2e(); virtual void r2f();
    virtual void r30(); virtual void r31(); virtual void r32(); virtual void r33(); virtual void r34();
    virtual int CreateTexture(int w, int h, int levels, unsigned usage, unsigned fmt, int pool, Tex** out); // 0xd4
    virtual void ReleaseTexture(Tex* t);   // 0xd8
    D3DDevI* dev;
};

extern Renderer* g_renderer;
extern int g_skipMips;

void SkipMip(void* stream);
void ReadMip(void* stream, SurfDesc* d, LockedRect* r);

struct TexRes {
    void* vt;
    Tex* tex;
    void Load(void* stream, int w, int h, int unused, int levels, unsigned usage, unsigned fmt, int pool);
};

// FUNCTION: 00bcbb60
void TexRes::Load(void* stream, int w, int h, int unused, int levels, unsigned usage, unsigned fmt, int pool)
{
    bool staging = (pool == 0 && fmt != 0x32495441);
    int n = (g_skipMips < levels - 1) ? g_skipMips : levels - 1;
    for (int i = 0; i < n; i++) {
        if (w <= 32 || h <= 32) break;
        w /= 2;
        h /= 2;
        levels--;
        SkipMip(stream);
    }
    Tex** p = &tex;
    if (g_renderer->CreateTexture(w, h, levels, usage, fmt, pool, p) == 1) return;
    Tex* t;
    if (staging) g_renderer->CreateTexture(w, h, levels, usage, fmt, 2, &t);
    else t = *p;
    unsigned count = t->GetLevelCount();
    SurfDesc d;
    LockedRect r;
    for (unsigned i = 0; i < count; i++) {
        t->GetLevelDesc(i, &d);
        t->LockRect(i, &r, 0, 0);
        ReadMip(stream, &d, &r);
        t->UnlockRect(i);
    }
    if (staging) {
        g_renderer->dev->UpdateTexture(t, *p);
        g_renderer->ReleaseTexture(t);
    }
}
