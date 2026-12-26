// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Frees the shaders and vertex formats of the drawing context and lets go of the device.
// NAME: XuiRenderContext_FreeResources
struct IUnk {
    virtual void __stdcall s0();
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
};
struct IBase {
    virtual void __stdcall s0();
    virtual void __stdcall Destroy();
};

template<class T> __forceinline void SafeRelease(T*& p) {
    if (p) p->Release();
    p = 0;
}

template<class T> __forceinline void SafeDestroy(T*& p) {
    if (p) p->Destroy();
    p = 0;
}

struct Obj {
    IBase* f_0;
    int pad_4[0x20];
    IUnk* f_84;
    IUnk* f_88;
    IUnk* f_8c;
    IUnk* f_90;
    IUnk* f_94[5];
    void ReleaseMemberPointers();
};

// FUNCTION: 00ba3794
void Obj::ReleaseMemberPointers() {
    for (int i = 0; i < 5; i++)
        SafeRelease(f_94[i]);
    SafeRelease(f_88);
    SafeRelease(f_84);
    SafeRelease(f_90);
    if (f_8c) f_8c->Release();
    f_8c = 0;
    IBase* b = f_0;
    if (b) b->Destroy();
    f_0 = 0;
}
