// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Returns a letter of a font: from the cache, as a picture, from the substitute typeface, or newly measured and painted.
// NAME: XuiFont_GetGlyph
typedef long HRESULT;
float __stdcall floorf(float x);

struct DescT { unsigned fmt, type, usage, pool, ms, msq, width, height; };
struct Tex {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual HRESULT __stdcall GetLevelDesc(unsigned level, DescT* d);
};
struct Box { float a, b, c, d; };
struct Metrics { float m0, m1, m2, m3, m4; };
struct GI { float f4; Box box; };
struct Entry {
    unsigned short id;
    unsigned short u2;
    GI gi;
    int i18;
    char flag;
    Tex* tex;
    unsigned w24, h24;
    unsigned short a2c;
    unsigned short u2e, u30, u32, u34, u36;
    float v38[4];
    Entry* next;
    char pad4c[0x10];
};
static __forceinline void MakeBox(Box& r, const Metrics& m, const float& base) {
    r.a = m.m0;
    r.b = base - m.m3;
    r.c = m.m2;
    r.d = base - m.m1;
}
struct DispTable {
    HRESULT DispatchById(void* obj, unsigned short id, unsigned short* name, unsigned short* type, unsigned short* a5, Tex** flags, float* v);
};
extern DispTable g_dispTable;
struct PoolT { void Alloc(Entry** out); };
extern PoolT g_entryPool;
struct RendererT { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual HRESULT Measure(void* handle, unsigned short id, Metrics* m); };
extern RendererT* g_renderer;

struct BaseF { float v; float Minus(float x) const { return v - x; } };
struct FontT {
    int i0;
    float size;
    char pad8[0x14];
    FontT* fallback;
    float f20;
    void* handle;
    char pad28[0x10];
    unsigned short s38;
    char pad3a[0x12];
    Entry* buckets[32];
    char padcc[0x18];
    BaseF base;
    Entry* Find(unsigned short id);
    HRESULT AllocSlotAndLink(Entry* e);
    void RemoveIfFlagged(unsigned short id);
    Entry* GetOrCreate(unsigned short id, float* y, FontT** font);
};

// FUNCTION: 00ba92f6 ?GetOrCreate@FontT@@QAEPAUEntry@@GPAMPAPAU1@@Z
Entry* FontT::GetOrCreate(unsigned short id, float* y, FontT** font)
{
    if (y) *y = f20;
    if (font) *font = this;
    Entry* e = Find(id);
    Entry* ne = e;
    if (e) {
        if (e->i18 == 0 && e->flag == 0) {
            if (AllocSlotAndLink(e) < 0) return 0;
        } else if (e->tex == 0 && e->flag == 1) {
            unsigned short* pw = &e->u32;
            if (g_dispTable.DispatchById(this, id, pw, &e->u34, &e->a2c, &e->tex, e->v38) < 0) {
                RemoveIfFlagged(id);
                e = 0;
                ne = 0;
            } else {
                Box* bx = &e->gi.box;
                bx->a = 0.0f;
                bx->b = 0.0f;
                bx->c = (float)*pw;
                bx->d = (float)e->u34;
                e->gi.f4 = (float)*pw;
                e->u2 = *pw;
                unsigned short* q = &e->u2e;
                q[0] = 0;
                q[1] = 0;
                DescT d;
                if (e->tex->GetLevelDesc(0, &d) >= 0) {
                    e->w24 = d.width;
                    e->h24 = d.height;
                } else {
                    RemoveIfFlagged(id);
                    // e is non-null here: an opaque zero (folded only after constant-CSE) makes the ne store use esi, not the known-zero ebx
                    e = (Entry*)((unsigned)e & (unsigned)-(int)(e == 0));
                    ne = e;
                }
            }
        }
        if (e) return e;
    }
    Metrics m;
    if (id == 0xfffe) {
        m.m4 = 0.0f;
        m.m2 = 2.0f;
        m.m3 = -size / 10.0;
        m.m0 = 1.0f;
        m.m1 = m.m3 - size / 14.0;
    } else {
        HRESULT hr = g_renderer->Measure(handle, id, &m);
        if (hr < 0) return 0;
        if (hr == 1 && fallback != 0 && id != 0xffff)
            return fallback->GetOrCreate(id, y, font);
    }
    {
        Box r;
        r.a = m.m0;
        r.b = base.Minus(m.m3);
        r.c = m.m2;
        r.d = base.Minus(m.m1);
        float w = m.m2 - m.m0;
        if (w == 0.0f) w = m.m4;
        g_entryPool.Alloc(&ne);
        e = ne;
        if (!e) return 0;
        e->id = id;
        GI* g = &e->gi;
        g->f4 = w;
        e->u2 = (short)floorf(m.m4);
        g->box = r;
        e->u32 = (short)(floorf(w) + (double)1.0f);
        e->u34 = s38 - 4;
        Entry** pp = &buckets[id & 0x1f];
        while (*pp) pp = &(*pp)->next;
        *pp = e;
        if (AllocSlotAndLink(e) < 0) return 0;
        return e;
    }
}
