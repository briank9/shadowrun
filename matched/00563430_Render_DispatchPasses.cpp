// STATUS: MATCH
// DOES: [Rendering] Draws with data straight from memory, once for each pass of the shader.
// NAME: Shader_DrawFromMemoryPasses
struct Inner { char pad[0x18]; int v; };
struct Pass { char pad[0x40]; Inner* inner; };
struct Opts { char pad[8]; char single; };

struct Device {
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
    virtual void Draw(int a, int b, int c, int d);
};

extern Device* g_device;
extern int g_passCount;
extern int g_curPass;

void Render_SetupFPAndDispatch(int a1, int a2, Pass* a3, Opts* a4, int v);
void Render_SubmitWithFpState(int a1, int i, int a2, bool multi, int v, Opts* a4, int a5,
                              int z0, int z1, int z2, int z3, Pass* a3, int a7);

// FUNCTION: 00563430
void Render_DispatchPasses(int a1, int a2, Pass* a3, Opts* a4, int a5, int a6, int a7, int a8, int a9)
{
    Device* dev = g_device;
    int v = a3->inner->v;
    if (a4->single) {
        Render_SetupFPAndDispatch(a1, a2, a3, a4, v);
        dev->Draw(a6, a7, a8, a9);
        return;
    }
    g_curPass = -1;
    for (int i = 0; i < g_passCount; i++) {
        Render_SubmitWithFpState(a1, i, a2, g_passCount > 1, v, a4, a5, 0, 0, 0, 0, a3, a7);
        dev->Draw(a6, a7, a8, a9);
    }
}
