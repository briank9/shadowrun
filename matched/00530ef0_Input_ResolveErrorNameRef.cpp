// STATUS: MATCH
// DOES: [Rendering] Turns an error number of Direct3D into a text with its name and description.
// NAME: DirectX_ErrorToText
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
inline void Free(void* q) { Mem_FreeOrRelease(q, g_heap); }
struct CStrB {
    char* p;
    CStrB(const char* s);
};
struct CStr : CStrB {
    CStr(const char* s) : CStrB(s) {}
    long* Rc() const { return (long*)(p - 4); }
    ~CStr() { if (p != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), g_heap); }
};
struct WStr {
    wchar_t* p;
    WStr() : p(0) {}
    long* Rc() const { return (long*)((char*)p - 4); }
    ~WStr() { if (p != 0) { if (InterlockedDecrement(Rc()) == 0) Free((char*)p - 4); } }
    void Init(const WStr& o) {
        p = o.p;
        if (p != 0) InterlockedIncrement(Rc());
    }
    void Assign(const wchar_t* s);
};
struct WOwn {
    wchar_t* p;
    WOwn() : p(0) {}
    long* Rc() const { return (long*)((char*)p - 4); }
    ~WOwn() { if (p != 0) { long* r = Rc(); if (InterlockedDecrement(r) == 0) Mem_FreeOrRelease(r, g_heap); } }
    void Init(const WStr& o) {
        p = o.p;
        if (p != 0) InterlockedIncrement(Rc());
    }
    void Assign(const wchar_t* s);
};
WStr FromUtf8(const CStr& s);
const char* __stdcall DXGetErrorStringA(long hr);
const wchar_t* DInput_ErrorToString(long hr);
// FUNCTION: 00530ef0
void Input_ResolveErrorNameRef(long hr) {
    WOwn w;
    w.Init(FromUtf8(CStr(DXGetErrorStringA(hr))));
    w.Assign(L" : ");
    w.Assign(DInput_ErrorToString(hr));
}
