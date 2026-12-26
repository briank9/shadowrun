// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Frees all textures of the cache that nobody uses, unless the cache says that it does that itself.
// NAME: XuiTextureCache_FreeUnused
// FUNCTION: 00ba4ad6 ?Global_ConditionalUpdate@@YGXH@Z

struct IObj {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual IObj* __stdcall s3();
    virtual void s4();
    virtual void s5();
    virtual void __stdcall s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int __stdcall s11();
};

extern IObj* g_obj_988b98;

void __stdcall Global_ConditionalUpdate(int param_1)
{
    if (param_1 == 0) {
        IObj* a = g_obj_988b98->s3();
        if (a->s11() != 0) {
            return;
        }
    }
    IObj* b = g_obj_988b98->s3();
    b->s6();
}
