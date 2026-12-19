// FUNCTION: 0x00ba4996
// NAME: FUN_00ba4996
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
typedef long HRESULT;
struct OutBuf { int a; int b; };
struct Sub {
    void** vtbl;
    HRESULT call1c(OutBuf* out) {
        return ((HRESULT (__stdcall*)(Sub*, OutBuf*))vtbl[0x1c / 4])(this, out);
    }
};
struct Root {
    void** vtbl;
    Sub* getSub() {
        return ((Sub* (__stdcall*)(Root*))vtbl[0xc / 4])(this);
    }
};
struct Obj {
    Root* m_root;
    char pad[0xdc];
    int m_e0;
    int m_e4;
};
HRESULT __stdcall FUN_00ba4996(Obj* p, OutBuf* out) {
    if (!p || !out) return (HRESULT)0x80070057;
    out->a = 0;
    out->a = p->m_e0;
    out->b = p->m_e4;
    Sub* s = p->m_root->getSub();
    s->call1c(out);
    return 0;
}
