// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Creates the vertex formats, two vertex shaders and the pixel shaders of the menu drawing for a device.
// NAME: XuiRenderContext_CreateResources
struct VElem {
    unsigned short Stream;
    unsigned short Offset;
    unsigned char Type;
    unsigned char Method;
    unsigned char Usage;
    unsigned char UsageIndex;
};
struct Caps {
    char pad[0xcc];
    unsigned int ver;
};
struct Device {
    virtual void __stdcall s0();
    virtual void __stdcall s1();
    virtual int __stdcall s2();
    virtual void __stdcall s3();
    virtual void __stdcall s4();
    virtual void __stdcall s5();
    virtual void __stdcall s6();
    virtual void __stdcall s7();
    virtual void __stdcall s8();
    virtual void __stdcall s9();
    virtual void __stdcall s10();
    virtual void __stdcall s11();
    virtual void __stdcall s12();
    virtual void __stdcall s13();
    virtual void __stdcall s14();
    virtual void __stdcall s15();
    virtual void __stdcall s16();
    virtual void __stdcall s17();
    virtual void __stdcall s18();
    virtual void __stdcall s19();
    virtual int __stdcall CreateDecl(const VElem* e, void* out);
    virtual void __stdcall s21();
    virtual void __stdcall s22();
    virtual void __stdcall s23();
    virtual void __stdcall s24();
    virtual void __stdcall s25();
    virtual void __stdcall s26();
    virtual Caps* __stdcall GetCaps();
};
struct IUnk {
    virtual void __stdcall s0();
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
};

extern int g_cfg;
extern void* g_shaders[5];
extern char g_vs0[];
extern char g_vs1[];

struct Obj {
    Device* dev;
    int pad_4[0x20];
    IUnk* f_84;
    IUnk* f_88;
    IUnk* f_8c;
    IUnk* f_90;
    IUnk* f_94[5];
    int pad_a8[0xc];
    int f_d8;
    void ReleaseMemberPointers();
    int ForwardCallCheckHr(void* a, void* b);
    int CallVirtualStatus(void* a, void* b);
    int BuildAndApply(Device* d);
};

// FUNCTION: 00ba3a6d
int Obj::BuildAndApply(Device* d) {
    ReleaseMemberPointers();
    dev = d;
    d->s0();
    if (d->s2() == 0)
        return 0x80070057;
    f_d8 = g_cfg;
    VElem e1[2] = { {0, 0, 1, 0, 0, 0}, {0xff, 0, 0x11, 0, 0, 0} };
    int r = d->CreateDecl(e1, &f_84);
    if (r < 0) return r;
    r = ForwardCallCheckHr(g_vs0, &f_88);
    if (r < 0) return r;
    VElem e2[3] = { {0, 0, 1, 0, 0, 0}, {0, 8, 1, 0, 5, 0}, {0xff, 0, 0x11, 0, 0, 0} };
    r = d->CreateDecl(e2, &f_8c);
    if (r < 0) return r;
    r = ForwardCallCheckHr(g_vs1, &f_90);
    if (r < 0) return r;
    int i = 0;
    IUnk** out = f_94;
    for (; i < 5; i++, out++) {
        void* s = g_shaders[i];
        if (s) {
            int hr = CallVirtualStatus(s, out);
            if (hr < 0 && ((i != 2 && i != 4) || d->GetCaps()->ver >= 0xffff0200))
                return hr;
        }
    }
    IUnk* p = f_94[1];
    f_94[3] = p;
    p->AddRef();
    return 0;
}
