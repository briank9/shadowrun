// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Starts the menu drawing with a graphics device of its own for a window; needs the function that loads textures.
// NAME: XuiRenderInit
void* __stdcall Mem_AllocWithFloatConst(unsigned int n);
void __stdcall SafeFree_Object(void* p);
int Init_AllocAndInitBuffer2580(void);

struct Dev {
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
    char pad_4[0x1f8];
    Dev();
    ~Dev();
    int CreateDevice(int a);
    static void* operator new(unsigned int n) { return Mem_AllocWithFloatConst(n); }
    static void operator delete(void* p) { SafeFree_Object(p); }
};

extern int g_1165eec;
extern int g_1988bac;
extern Dev* g_1988b98;
extern int g_1988b9c;

// FUNCTION: 00ba5bc4
int __stdcall Factory_CreateWithInit1fc(int a, int b)
{
    if (b == 0) return 0x80070057;
    Dev* d = new Dev();
    if (d == 0) return 0x8007000e;
    g_1165eec = 0;
    int hr = d->CreateDevice(a);
    if (hr < 0) { delete d; return hr; }
    g_1988bac = b;
    hr = Init_AllocAndInitBuffer2580();
    if (hr < 0) { g_1988bac = 0; delete d; return hr; }
    d->AddRef();
    if (g_1988b98 != 0) g_1988b98->Release();
    g_1988b98 = d;
    g_1988b9c = 1;
    return 0;
}
