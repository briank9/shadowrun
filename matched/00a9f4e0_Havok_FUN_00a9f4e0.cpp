// FUNCTION: 00a9f4e0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct HkStr {
    int p;
    HkStr(const char* s);
    const char* c_str() const;
    int getFlag(int f) const;
};
struct HkMap {
    void* find(const char* k, int f);
};
extern HkMap* g_hkMap;
extern const char g_k1[];
extern const char g_k2[];
extern const char g_k3[];
void __cdecl HkCheck(bool* out, void* p, const char* k);
struct HkStream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void write(const char* a, const char* b);
};
void __cdecl Havok_FUN_00a9f4e0(HkStream* s, const char* a, const char* b) {
    HkStr sa(a);
    HkStr sb(b);
    HkStr sc(g_k1);
    void* f = g_hkMap->find(sc.getFlag(0) ? sc.c_str() : 0, 0);
    if (!f) return;
    bool ok = false;
    HkCheck(&ok, f, g_k2);
    if (!ok) return;
    HkStr s1(g_k3);
    HkStr s2(g_k3);
    s->write((const char*)s1.getFlag(1), s2.c_str());
    HkStr s3(g_k3);
    HkStr s4(g_k3);
    s->write((const char*)s4.getFlag(0), s3.c_str() + 4);
}
