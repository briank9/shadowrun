// STATUS: MATCH
// FUNCTION: 005632d0
// FLAGS: /O2 /Gy
// DOES: [Rendering] Draws with a shader: with the short setup once, otherwise once for each pass of the shader; the drawing itself is virtual function 44 of the rasterizer.
// NAME: Shader_DrawPrimitivePasses_005632d0

struct Sub40 {
    unsigned char pad[0x18];
    int m_18;
};

struct ObjA3 {
    unsigned char pad[0x40];
    Sub40* m_p40;
};

struct CfgA4 {
    int m_0;
    int m_4;
    unsigned char m_8;
};

struct GlobalMgr {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void VB0(int a6, int zero, int a7);
};

extern GlobalMgr* g_pGlobal;
extern int g_count;
extern int g_flag;

extern void __cdecl Func1(int a1, int a2, ObjA3* a3, CfgA4* a4, int val);
extern void __cdecl Func2(int a1, int idx, int a2, bool multi, int val, CfgA4* a4, int a5, int z1, int z2, int z3, int z4, ObjA3* a3, int a7);

void __cdecl Dispatch(int a1, int a2, ObjA3* a3, CfgA4* a4, int a5, int a6, int a7) {
    GlobalMgr* mgr = g_pGlobal;
    int val = a3->m_p40->m_18;
    if (a4->m_8 != 0) {
        Func1(a1, a2, a3, a4, val);
        mgr->VB0(a6, 0, a7);
    } else {
        g_flag = -1;
        for (int i = 0; i < g_count; ++i) {
            Func2(a1, i, a2, g_count > 1, val, a4, a5, 0, 0, 0, 0, a3, a7);
        }
    }
}
