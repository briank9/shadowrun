// STATUS: MATCH
// FLAGS: /O1 /Gy /Gz
// DOES: [Font] Paints a path on a bitmap: cuts the rectangle to the bitmap, collects the edges and fills the rows.
// NAME: Rasterizer_DrawPath
struct Emitter { int d[8]; };
struct Surface { int f0, f4, f8, fc; };
struct Spans { int mode; };
struct Raster { char pad[0x20]; int f20; char pad24[0x1e]; short f42; };
struct RObj { int f0; short l, t, r, b; int pad[0x30]; int fc4; int fc8; };
struct SRect { int l, t, r, b; };

int __stdcall Compress_InitEmitter(Emitter* e, Surface* s);
void __stdcall Stub_NoOp_bb9700(Emitter* e);
int __stdcall Span_ProcessRunsCallback(Spans* s, int* p, int n, void* cb, RObj* o);
int __stdcall Raster_SpanCb(int, int);
void* __stdcall Mem_Alloc(int);
void __stdcall Mem_Free(void*);
extern RObj* g_freeObj;

struct FillCb { int (__stdcall *fn)(FillCb*, int*, int); };
void __stdcall List_FreeAll(void* p);
void __stdcall Obj_Init(int* p, int n);
void* __stdcall Mem_Realloc(void* p, int n);

struct IdxRec { int f0; int f4; short f8; short fa; short* fc; int f10; int f14; int f18; };
static __declspec(noinline) void Obj_InitIndexedRecord(IdxRec* r, short* tbl, int p1, int p2)
{
    r->f8 = (short)p2;
    r->fc = tbl;
    r->f10 = p1 - 4;
    r->fa = 1;
    int v = *tbl;
    r->f18 = 0;
    r->f14 = v * 0x10000 + 0x8000;
}
extern short g_tblA[], g_tblB[], g_tblC[], g_tblD[];

static __declspec(noinline) int Obj_AllocAndInit(Emitter* e, RObj** out)
{
    RObj* o = g_freeObj;
    if (o) {
        o->f0 = (int)e;
        *out = o;
        g_freeObj = 0;
        return 0;
    }
    o = (RObj*)Mem_Alloc(0xcc);
    *out = o;
    if (!o) return -8;
    o->f0 = (int)e;
    o->pad[0x26] = 0;
    o->pad[2] = 0; o->pad[3] = 0; o->pad[4] = 0;
    o->pad[0] = 0x80; o->pad[1] = 0x80;
    IdxRec* r1 = (IdxRec*)&o->pad[9];
    IdxRec* r2 = (IdxRec*)&o->pad[16];
    o->l = 0; o->t = 0; o->r = 0; o->b = 0;
    o->pad[0x2c] = 0;
    r1->f0 = (int)r2;
    Obj_InitIndexedRecord(r1, g_tblA, (int)g_tblB, 1);
    r2->f0 = 0;
    Obj_InitIndexedRecord(r2, g_tblB, (int)g_tblC, 1);
    o->pad[5] = 0; o->pad[6] = 0; o->pad[7] = 0;
    return 0;
}
static __declspec(noinline) int CopyRect(SRect* r, RObj* o)
{
    o->l = (short)r->l; o->t = (short)r->t; o->r = (short)r->r; o->b = (short)r->b;
    int n = (r->r - r->l) * 2 + 2;
    if (n > o->fc8) {
        void* p = Mem_Realloc((void*)o->fc4, n);
        if (!p) return -8;
        o->fc8 = n;
        o->fc4 = (int)p;
    }
    return 0;
}
static __declspec(noinline) int Flush(int even, RObj* o, short sh, int p)
{
    int v[4];
    unsigned short m = even ? 1 : 0x7fff;
    v[0] = o->l - m;
    v[1] = ((sh + 8) >> 4) + o->t;
    v[2] = o->r;
    FillCb* cb = (FillCb*)o->f0;
    int hr = cb->fn(cb, v, p);
    if (hr < 0) return hr;
    o->fc4 = o->fc8;
    return cb->fn(cb, v, o->l);
}
static __declspec(noinline) void Release(RObj* o)
{
    if (!o) return;
    if (!g_freeObj) { g_freeObj = o; return; }
    List_FreeAll((void*)o->fc4);
    Mem_Free(o);
}

// FUNCTION: 00bb775a
int __stdcall Raster_RenderSpanRect(Raster* r, Surface** ps, short* src, Spans* s, int p5)
{
    Emitter em;
    SRect rc;
    RObj* o;
    Compress_InitEmitter(&em, *ps);
    int hr = Obj_AllocAndInit(&em, &o);
    if (hr >= 0) {
        short d = (r->f42 + 8) >> 4;
        int sl = src[0];
        rc.l = sl;
        rc.t = src[1];
        rc.r = src[2] + sl;
        int sb = src[3] + rc.t;
        rc.b = sb;
        if (rc.t + d < 0) rc.t = -d;
        else { int h = (*(*(Surface** volatile*)&ps))->fc; if (rc.t + d > h) rc.t = h - d; }
        int h = (*(*(Surface** volatile*)&ps))->fc;
        if (sb + d > h) rc.b = h - d;
        else if (sb + d < 0) rc.b = -d;
        hr = CopyRect(&rc, o);
        if (hr >= 0) {
            hr = Span_ProcessRunsCallback(s, &r->f20, 1, (void*)&Raster_SpanCb, o);
            if (hr >= 0)
                hr = Flush(s->mode == 1, o, r->f42, p5);
        }
        Release(o);
    }
    Stub_NoOp_bb9700(&em);
    return hr;
}
