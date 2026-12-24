// STATUS: MATCH improved from 95.6% by knobs: J_((long*)(s - 4)) L26
// DOES: [Rendering] Sets the constants for shaders: number and size of the shadow pictures and the range of bright colours.
// NAME: Shader_SetGlobalConstants
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_strHeap;                          // 0x11e86d8

inline void Free(void* p) { Mem_FreeOrRelease(p, g_strHeap); }
struct Str {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    Str() : s(0) {}
    ~Str() throw() {
        if (s != 0) { long* r = Rc(); if (InterlockedDecrement(r) == 0) Free(r); }
    }
    Str& operator=(const Str& o) {
        if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); }
        s = o.s;
        if (s != 0) InterlockedIncrement(Rc());
        return *this;
    }
};
struct Key {
    char* s;
    Key(const char* p);                          // 0x467360
    ~Key() throw() {
        if (s != 0) { if (InterlockedDecrement(J_((long*)(s - 4))) == 0) Free(s - 4); }
    }
};
__declspec(noalias) void String_FormatVarArgs(Str* str, const char* fmt, ...);   // 0x4123b0

struct StrMap {
    Str& operator[](const Key& key);             // 0x538580
};
extern StrMap* g_shaderConsts;                   // 0x1279754

extern int g_1278;                               // 0x1101278
extern int g_127c;                               // 0x110127c
extern float g_1288;                             // 0x1101288

__forceinline void SetConst(const char* name, const Str& v) {
    Key k(name);
    if (g_shaderConsts)
        (*g_shaderConsts)[k] = v;
}

// FUNCTION: 005386d0
void Shader_BuildFloat2Strings()
{
    Str a;
    Str b;
    Str c;
    String_FormatVarArgs(&a, "%d", g_1278);
    String_FormatVarArgs(&b, "%d", g_127c);
    String_FormatVarArgs(&c, "float2(%f, %f)", (double)g_1288, 1.0 / (double)g_1288);
    SetConst("SHADOW_BUFFER_COUNT", a);
    SetConst("SHADOW_BUFFER_SIZE", b);
    SetConst("HDR_RANGE", c);
}
