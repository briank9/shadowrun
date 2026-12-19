// FUNCTION: 00622290
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int dwTlsIndex);
extern unsigned int g_tlsSlot;
struct TlsObj {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void OnMatch(void* p);
    unsigned char pad[0x1c];
    void* cur;
    int pad24;
    void* target;
};
struct Obj {
    void* p;
    void Update();
};
void Obj::Update() {
    void* v = p;
    TlsObj* t = (TlsObj*)TlsGetValue(g_tlsSlot);
    t->cur = v;
    if (v == t->target) {
        t->OnMatch(v);
    }
}
