// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Asks the font engine for the measures of a font (height, rise, descent and others), rounded to whole pixels.
// NAME: XuiGetFontMetrics
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_* cs);
extern "C" double __cdecl floor(double);

float __stdcall XuiCeilF(float v);   // 0xb88132 (out-of-line ceilf)

struct XRect { float v[6]; };

struct IRectSource {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual long GetRect(void* h, XRect* r);
};

struct XObj {
    int pad[9];
    void* h;       // 0x24
    int pad2[3];
    float f34;     // 0x34
};

extern CRITICAL_SECTION_ g_xuiCs;
extern IRectSource* g_rectSource;

static __forceinline float CeilF(float v) { return XuiCeilF(v); }
static __forceinline float FloorD(const float& x) { return (float)floor((double)x); }
static __forceinline double RoundOut(const float& v)
{
    if (v > 0.0f)
        return CeilF(v);
    return FloorD(v);
}

// FUNCTION: 00ba82bb
long __stdcall Rect_FloorBoundsLocked(XObj* obj, XRect* r)
{
    if (r == 0 || obj == 0)
        return 0x80070057;
    EnterCriticalSection(&g_xuiCs);
    long hr = g_rectSource->GetRect(obj->h, r);
    LeaveCriticalSection(&g_xuiCs);
    if (hr < 0)
        return hr;
    r->v[0] = CeilF(obj->f34);
    r->v[5] = CeilF(r->v[5]);
    { volatile float t = (float)RoundOut(r->v[1]); r->v[1] = t; }
    { volatile float t = (float)RoundOut(r->v[2]); r->v[2] = t; }
    r->v[4] = CeilF(r->v[4]);
    r->v[3] = CeilF(r->v[3]);
    return hr;
}
