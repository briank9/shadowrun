// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Checks whether the graphics card can run a given version of shaders.
// NAME: DirectX::Rasterizer::IsShaderProfileSupported
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char* s, unsigned int maxlen);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                                  // 0x011e86d8

struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
    ~WS() {  if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
    __declspec(noinline) WS& operator=(const char* p);   // 0x467930
    __declspec(noinline) void ToLowerRaw();               // 0x468fd0
    void MakeLower() { char* p = s; if (*(int*)(p - 4) > 1) *this = p; ToLowerRaw(); }
};
bool operator!=(const WS& a, const char* b);           // 0x447a60

struct Rasterizer {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d();
    virtual const char* VertexProfile(int best);   // 0xf8
    virtual const char* PixelProfile(int best);    // 0xfc
    virtual bool SupportsProfile(const WS& name);  // 0x100
};

// FUNCTION: 00537620
bool Rasterizer::SupportsProfile(const WS& name)
{
    const char* text = name.s;
    if (strnlen(text, 0x7fffffff) < 6) return false;
    WS s(name);
    s.MakeLower();
    const char* prof;
    switch (s.s[0]) {
    case 'v': prof = VertexProfile(1); break;
    case 'p': prof = PixelProfile(1); break;
    default: return false;
    }
    if (!(s != prof)) return true;
    if (s.s[3] <= prof[3]) return true;
    return false;
}
