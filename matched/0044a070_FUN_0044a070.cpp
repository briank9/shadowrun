// STATUS: MATCH
// DOES: [Menus] Creates the texture of a loaded story picture and hands it to the menus.
// NAME: BaseVignette::CreatePictureTexture
struct Key8 { unsigned lo, hi; };
struct Entry {
    Key8 key; int f8;
    void* m_c;
    unsigned m_10;
    bool m_14;
};
template<class T> struct It { T* p; It(T* q) : p(q) {} It operator+(int n) const { It t = *this; t.p += n; return t; } T& operator*() const { return *p; } T* operator->() const { return p; } };
template<class T> struct Vec {
    int al; T* _Myfirst; T* _Mylast; T* _Myend;
    It<T> begin() { return It<T>(_Myfirst); }
    T& operator[](unsigned n) { return _Myfirst[n]; }
    void push_back(const T& v);
};
struct IUnk;
struct ImgInfo { unsigned w, h, dep, mips; int fmt, type, ff; };
struct Mgr {
    char pad0[0x74];
    Vec<IUnk*> m_74;
    Vec<Entry> m_84;
    Vec<IUnk*> m_94;
    Vec<int> m_a4;
};
struct Gfx { char pad[0xc]; IUnk* m_c; };
extern Mgr* g_mgr;
extern Gfx* g_ctx;
int __stdcall Api1(IUnk* a, IUnk** out1);
int __stdcall Api2(void* a, unsigned b, IUnk* c, IUnk** out, ImgInfo* info);
int __stdcall Api3(IUnk* a, IUnk* b, ImgInfo* info, int* out3);

// FUNCTION: 0044a070
void __cdecl Process(void* arg) { int idx = (int)arg;
    if (g_mgr != 0) {
        if (g_mgr->m_84[idx].m_c == 0) { g_mgr->m_84[idx].m_14 = true; return; }
        IUnk* tex; int out3; IUnk* dev; ImgInfo info;
        Api1(g_ctx->m_c, &dev);
        if (Api2(g_mgr->m_84[idx].m_c, g_mgr->m_84[idx].m_10, dev, &tex, &info) == 0) {
            g_mgr->m_94.push_back(tex);
            IUnk* h = g_mgr->m_74[idx];
            if (Api3(h, tex, &info, &out3) == 0) g_mgr->m_a4.push_back(out3);
        }
        g_mgr->m_84[idx].m_14 = true;
    }
}
