// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Hands out the measures of one character of a font, rounded to whole pixels.
// NAME: XuiGetCharMetrics
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" double __cdecl floor(double);
float __stdcall Ceilf(float x);
__forceinline float CeilF(float x) { return Ceilf(x); }
__forceinline float FloorF(const float& x) { volatile float f = (float)floor((double)x); return f; }

struct Rect { float x, y, w, h, b; };
struct Entry { char pad[0x1c]; char ready; };
struct Font { char pad[0x24]; void* handle; char pad2[0xb8]; char metrics[4]; };
struct Table { Entry* __thiscall GetOrCreate(unsigned short id, float* y, Font** font); };
struct RendererT { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual long Measure(void* handle, unsigned short id, Rect* r); };
void __stdcall ComputeAnchoredRect(Entry* e, void* metrics, Rect* r);
extern char g_cs[24];
extern RendererT* g_renderer;

// FUNCTION: 00ba95ed
long __stdcall Rect_FloorBoundsAndFetch(Table* t, unsigned short id, Rect* r)
{
    if (r == 0 || t == 0 || id == 0 || id == 0xfffe)
        return 0x80070057;
    EnterCriticalSection(g_cs);
    float y = 0.0f;
    long hr = 0;
    Font* font = 0;
    Entry* e = t->GetOrCreate(id, &y, &font);
    if (e != 0 && e->ready) {
        ComputeAnchoredRect(e, font->metrics, r);
    } else {
        hr = g_renderer->Measure(font->handle, id, r);
        if (hr < 0) {
            LeaveCriticalSection(g_cs);
            return hr;
        }
    }
    LeaveCriticalSection(g_cs);
    float& h = r->h; float& dy = y; h = dy + h;
    r->y = r->y + y;
    r->b = CeilF(r->b);
    r->w = r->w > 0.0f ? CeilF(r->w) : FloorF(r->w);
    r->h = r->h > 0.0f ? CeilF(r->h) : FloorF(r->h);
    r->x = r->x > 0.0f ? FloorF(r->x) : CeilF(r->x);
    r->y = r->y > 0.0f ? FloorF(r->y) : CeilF(r->y);
    return hr;
}
