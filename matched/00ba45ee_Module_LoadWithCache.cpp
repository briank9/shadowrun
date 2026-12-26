// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Starts the menu drawing on a graphics device of the program, or takes over new settings when it runs on that device already.
// NAME: XuiRenderInitShared
void* __stdcall Mem_AllocWithFloatConst(unsigned int n);
void __stdcall SafeFree_Object(void* p);

struct Params { int v[14]; };

struct Dev {
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
    int pad_4[2];
    int module;          // +0x0c
    Params params;       // +0x10
    char pad_48[0x1fc - 0x48];
    Dev();
    ~Dev();
    int Init(int module, Params* p);   // 0x00bab44b
    static void* operator new(unsigned int n) { return Mem_AllocWithFloatConst(n); }
    static void operator delete(void* p) { SafeFree_Object(p); }
};

extern Dev* g_1988b98;
extern int g_1988b9c;

// FUNCTION: 00ba45ee
int __stdcall Module_LoadWithCache(int module, Params* p)
{
    if (module == 0) return 0x80070057;
    if (p == 0) return 0x80070057;
    if (g_1988b9c != 0 && g_1988b98 != 0 && g_1988b98->module == module) {
        g_1988b98->params = *p;
    } else {
        Dev* d = new Dev();
        if (d == 0) return 0x8007000e;
        int hr = d->Init(module, p);
        if (hr < 0) { delete d; return hr; }
        d->AddRef();
        if (g_1988b98 != 0) g_1988b98->Release();
        g_1988b98 = d;
        g_1988b9c = 1;
    }
    return 0;
}
