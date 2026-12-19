// STATUS: 39.4%
// FUNCTION: 0x0048d0b0
// FLAGS: /O2 /EHs-c-
struct IUnk {
    virtual void v0();
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
    virtual int __stdcall SetCb(IUnk* cb);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void __stdcall Shutdown();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33();
    virtual int __stdcall Init(void* param, int flag);
};
extern IUnk* g_a_48d0b0;
extern IUnk* g_b_48d0b0;
extern "C" __declspec(dllimport) int __stdcall CoCreateInstance(const void*, IUnk*, unsigned long, const void*, void**);
extern char g_clsid_48d0b0;
extern char g_iid_48d0b0;
void* __cdecl operator new(unsigned int n);
struct DefCb_48d0b0 : IUnk {
    char pad[0x150];
    DefCb_48d0b0();
};

static __forceinline void Cleanup_48d0b0() {
    if (g_a_48d0b0) {
        g_a_48d0b0->Shutdown();
        g_a_48d0b0->Release();
        g_a_48d0b0 = 0;
    }
    if (g_b_48d0b0) {
        g_b_48d0b0->Release();
        g_b_48d0b0 = 0;
    }
}

bool __cdecl Init_0048d0b0(void* param, IUnk* cb) {
    Cleanup_48d0b0();
    if (CoCreateInstance(&g_clsid_48d0b0, 0, 1, &g_iid_48d0b0, (void**)&g_a_48d0b0) < 0) {
        Cleanup_48d0b0();
        return false;
    }
    if (!g_a_48d0b0) {
        if (g_b_48d0b0) {
            g_b_48d0b0->Release();
            g_b_48d0b0 = 0;
        }
        return false;
    }
    if (g_a_48d0b0->Init(param, 1) < 0) {
        Cleanup_48d0b0();
        return false;
    }
    if (cb) {
        g_b_48d0b0 = cb;
        cb->AddRef();
    } else {
        g_b_48d0b0 = new DefCb_48d0b0();
    }
    if (g_a_48d0b0->SetCb(g_b_48d0b0) < 0) {
        Cleanup_48d0b0();
        return false;
    }
    return true;
}
