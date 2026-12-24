// STATUS: MATCH
// DOES: [Rendering] Draws corner points without an index buffer, once for each pass of the shader.
// NAME: Shader_DrawPasses
struct Ctx { char pad[0x18]; int val; };
struct Obj3 { char pad[0x40]; Ctx* ctx; };
struct Obj4 { char pad[8]; char flag; };

struct Device {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38();
    virtual void Submit(int a, int b, int c);
};

extern Device* g_device;
extern int g_passCount;
extern int g_curPass;

void Render_SetupFPAndDispatch(int a, int b, Obj3* c, Obj4* d, int v);
void Render_SubmitWithFpState(int a, int i, int b, bool multi, int v, Obj4* d, int e,
                              int z0, int z1, int z2, int z3, Obj3* c, int h);

// FUNCTION: 005630b0
void Render_SubmitBatchLoop(int p1, int p2, Obj3* p3, Obj4* p4, int p5, int p6, int p7, int p8)
{
    Device* dev = g_device;
    int v = p3->ctx->val;
    if (p4->flag) {
        Render_SetupFPAndDispatch(p1, p2, p3, p4, v);
        dev->Submit(p6, p7, p8);
        return;
    }
    g_curPass = -1;
    for (int i = 0; i < g_passCount; i++) {
        Render_SubmitWithFpState(p1, i, p2, g_passCount > 1, v, p4, p5, 0, 0, 0, 0, p3, p8);
        dev->Submit(p6, p7, p8);
    }
}
