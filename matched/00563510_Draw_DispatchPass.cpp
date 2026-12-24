// STATUS: MATCH
// DOES: [Rendering] Prepares a shader and returns room for corner points that are drawn directly.
// NAME: Shader_BeginDirectDraw
struct Entry16 { int res; int pad[3]; };
struct Opts { char pad[8]; char single; char pad9[0x18 - 9]; Entry16* entries; };
struct Item16 { int a; int v; int pad[2]; };
struct Vec { int count; int cap; Item16* items; };
struct Inner { char pad[0x18]; int v; char pad1c[0x4c - 0x1c]; Vec vec; Item16* BinarySearch(int key); };
struct Target {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13();
    virtual void Apply(int v, int x);
};
struct Pass {
    char pad[0x40]; Inner* inner; Target* targets[1];
    void ForEachMatchingEntry(int a1, int v, Opts* a4, int a5);
};

struct Device {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void Bind(int ctx, int res, int stage);
};
struct Renderer {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40();
    virtual void Draw(int a, unsigned b, int c, int d);
    virtual void DrawIndexed(int a, unsigned b, int c, int d);
};

extern Renderer* g_renderer;
extern Device* g_device;
extern int g_curPass;

void FpState_End(int st);                 // 0x537130
void FpState_EndPass(int st, int idx);    // 0x537200
void Render_SetupFPAndDispatch(int a1, bool a2, Pass* a3, Opts* a4, int v);

struct DispatchRec { void DispatchSetValue(int h, int obj, Opts* unused, int* a); };
struct Pass;
__forceinline bool DispatchTargets(int h, Pass* host, Opts* a3, int a4, DispatchRec** recs, int** vals,
                                   int* keys, Target** tgts)
{
    int obj = host->inner->v;
    if (recs != 0 && vals != 0) {
        while (*recs != 0) {
            if (*vals != 0)
                (*recs)->DispatchSetValue(h, obj, a3, *vals);
            ++recs;
            ++vals;
        }
    } else {
        host->ForEachMatchingEntry(h, obj, a3, a4);
        Vec* t = &host->inner->vec;
        for (int i = 0; i < t->count; ++i)
            host->targets[i]->Apply(obj, t->items[i].v);
    }
    for (; keys != 0 && tgts != 0 && *tgts != 0; ++keys, ++tgts) {
        Item16* e = host->inner->BinarySearch(*keys);
        if (e != 0)
            (*tgts)->Apply(obj, e->v);
    }
    return true;
}

__forceinline void Submit(int ctx, int idx, bool keep, bool begin, int st, Pass* a3, Opts* a4, int a5)
{
    Device* d = g_device;
    d->Bind(ctx, a4->entries[idx].res, 2);
    bool r = DispatchTargets(ctx, a3, a4, a5, 0, 0, 0, 0);
    if (!keep && !begin) {
        if (r) FpState_End(st);
    } else {
        FpState_EndPass(st, idx);
    }
}

// FUNCTION: 00563510
void Draw_DispatchPass(int a1, bool a2, Pass* a3, Opts* a4, int a5, int a6, unsigned a7, int a8, int a9)
{
    int v = a3->inner->v;
    Renderer* r = g_renderer;
    if (a4->single) {
        Render_SetupFPAndDispatch(a1, a2, a3, a4, v);
        r->Draw(a6, a7 / 3, a8, a9);
        return;
    }
    g_curPass = -1;
    Submit(a1, 0, a2, false, v, a3, a4, a5);
    r->DrawIndexed(a6, a7, a9, a8);
}
