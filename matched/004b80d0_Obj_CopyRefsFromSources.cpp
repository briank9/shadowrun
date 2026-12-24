// STATUS: MATCH
// DOES: [Objects] Lets two objects swap their names.
// NAME: NamedObjects_SwapNames
extern void* g_strHeap;   // 0x11e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

struct WString {
    wchar_t* s;
    void Assign(const wchar_t* p);   // 0x467320
    WString(const wchar_t* p) { Assign(p); }
    long* Rc() const { return (long*)s - 1; }
    WString(const WString& o) : s(o.s) {
        if (s != 0) { long* r_ = (long*)(Rc()); InterlockedIncrement(r_); }
    }
    ~WString() {
        if (s != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(Rc(), g_strHeap);
    }
    WString& operator=(const WString& o) {
        if (s != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(Rc(), g_strHeap);
        s = o.s;
        if (s != 0) { long* r_ = (long*)(Rc()); InterlockedIncrement(r_); }
        return *this;
    }
};
// Same string type; its release names the freed pointer (shifts the scratch registers after the first temp).
struct WStringT {
    wchar_t* s;
    void Assign(const wchar_t* p);
    WStringT(const wchar_t* p) { Assign(p); }
    long* Rc() const { return (long*)s - 1; }
    ~WStringT() {
        if (s != 0 && InterlockedDecrement(Rc()) == 0) {
            long* r = Rc();
            Mem_FreeOrRelease(r, g_strHeap);
        }
    }
};
extern const wchar_t g_empty[];   // 0xf0d35c

struct Named {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual WString* GetName();
};

struct Obj {
    __declspec(noalias) void Lock(Named* n);     // 0x4b7c10
    __declspec(noalias) void Unlock(Named* n);   // 0x4b7f90
    __declspec(noinline) void SetName(Named* n, const WString& name);   // 0x4b8060
    void SwapNames(Named* a, Named* b);
};

void Obj::SetName(Named* n, const WString& name)
{
    WString* d = n->GetName();
    if (d) {
        Lock(n);
        *d = name;
        Unlock(n);
    }
}

// FUNCTION: 004b80d0
void Obj::SwapNames(Named* a, Named* b)
{
    WString na = *a->GetName();
    WString nb = *b->GetName();
    SetName(a, (const WString&)WStringT(g_empty));
    SetName(b, WString(g_empty));
    SetName(a, nb);
    SetName(b, na);
}
