// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Lays out a list again after a change of size: arrows, size of the entries and how many of them fit; creates or removes entry objects.
// NAME: XuiList_OnSizeChanged
struct Vec3 { float x, y, z; };
typedef void* Handle;
struct Element {
    Handle handle;
    char pad_4[0x18 - 4];
    Element* child;
    char pad_1c[4];
    Element* next;
    char pad_24[0x38 - 0x24];
    Vec3 scale;
    char pad_44[0x54 - 0x44];
    Vec3 pivot;
    char pad_60[0xec - 0x60];
    unsigned state;
    Vec3 origin;
    float width, height;
    float parentWidth, parentHeight;
    float scaleX, scaleY;
};
extern void* g_elementClass;
Handle __stdcall ResolveHandle(Handle, void*);
int __stdcall Resource_GetByHandle(Handle, Element**);
int __stdcall GetAnchors(Handle, unsigned*);
int __stdcall SetPosition(Handle, const Vec3*);
int __stdcall SetSize(Handle, float, float);
int __stdcall SetScale(Handle, const Vec3*);

static __declspec(noinline) int __stdcall Xui_ComputeElementLayout(Handle handle, unsigned anchor, float parentWidth, float parentHeight, int fixed)
{
    Handle h = ResolveHandle(handle, g_elementClass);
    if (!h) return 0x8030000a;
    Element* e;
    Resource_GetByHandle(h, &e);
    if (!e) return 0x8030000a;

    float dx = parentWidth - e->parentWidth;
    float dy = parentHeight - e->parentHeight;
    if (fixed) dx = dy = 0.0f;
    float w = e->width;
    float hgt = e->height;
    Vec3 position = e->origin;
    Vec3 scale = e->scale;

    if ((anchor & 5) == 5) {
        if (anchor & 0x40) {
            if (e->width == 0.0f)
                scale.x = 0.0f;
            else {
                float base = e->width * e->scaleX;
                scale.x = (base + dx) / base * e->scaleX;
            }
            if (e->pivot.x != 0.0f)
                position.x += e->pivot.x * scale.x - e->pivot.x;
        } else {
            if (e->scale.x == 0.0f) w = 0.0f;
            else w += dx / e->scale.x;
        }
    } else if (anchor & 4)
        position.x += dx;
    else if (anchor & 0x10)
        position.x += dx * 0.5f;

    if ((anchor & 10) == 10) {
        if (anchor & 0x80) {
            if (e->height == 0.0f)
                scale.y = 0.0f;
            else {
                float base = e->height * e->scaleY;
                scale.y = (base + dy) / base * e->scaleY;
            }
            if (e->pivot.y != 0.0f)
                position.y += e->pivot.y * scale.y - e->pivot.y;
        } else {
            if (e->scale.y == 0.0f) hgt = 0.0f;
            else hgt += dy / e->scale.y;
        }
    } else if (anchor & 8)
        position.y += dy;
    else if (anchor & 0x20)
        position.y += dy * 0.5f;

    e->state |= 0x10;
    SetPosition(h, &position);
    SetSize(h, w, hgt);
    SetScale(h, &scale);
    e->state &= ~0x10;
    return 0;
}


extern "C" double __cdecl floor(double);
__forceinline float FloorNV(float x) { return (float)floor((double)x); }
__forceinline float FloorF(float x) { volatile float r = (float)floor((double)x); return r; }
float __stdcall CeilF(float x);                          // 0xb88132
float __stdcall ModF(float x, float* ip);                // 0xb88173
int __stdcall GetAnchorsH(void* h, unsigned* out);       // 0xb814dc
int __stdcall GetFloatPair(void* h, float* px, float* py); // 0xb88dfc
int __stdcall GetScale(void* h, Vec3* out);              // 0xb81289
void* __stdcall FindFocus(void* h);                      // 0xb82d3a
int __stdcall IsDescendant(void* h, void* c);            // 0xb81416
void __stdcall DestroyItem(void* h);                     // 0xb7bd38
void* __stdcall ReallocMem(void* p, unsigned n);         // 0x427740
struct ItemObj { char pad[0xfc]; struct R { int a, b, c, d; } r; };
ItemObj* __stdcall LookupObj(void* h, void* cls);        // 0xb80311
extern void* g_itemClass;                                // 0x19871c4
void __stdcall AdjustNesting(int f);                     // 0xb80f2f
void __stdcall Unlink(void* h);                          // 0xb8103f
void __stdcall Detach(void* parent, void* h);            // 0xb81017

struct List {
    void* h;            // +0
    int pad_4[3];
    int f10;            // +0x10
    int f14;            // +0x14
    void* f18;          // +0x18
    void* f1c;          // +0x1c
    float f20, f24, f28, f2c, f30, f34, f38, f3c, f40, f44;
    int pad_48[2];
    float f50, f54;
    int pad_58;
    unsigned anchor;    // +0x5c
    int mode;           // +0x60
    int f64;            // +0x64
    int pad_68;
    int count;          // +0x6c
    void** items;       // +0x70
    int focusIdx;       // +0x74
    int cols;           // +0x78
    int rows;           // +0x7c
    int pad_80;
    int focusItem;      // +0x84
    int ApplyAll();                 // 0xb90c07
    long CreateItem(int i);         // 0xb8c87a
    void SetBusy(void* h);          // 0xb88495
    void UpdateSequence();          // 0xb925b9
    int UpdateChildLayouts(float x0, float y0, float x1, float y1);
};

// FUNCTION: 00b92879
int List::UpdateChildLayouts(float x0, float y0, float x1, float y1)
{
    unsigned a;
    if (count == 0) return 0;
    if (f1c) {
        int hr = GetAnchorsH(f1c, &a);
        if (hr < 0) return hr;
        Xui_ComputeElementLayout(f1c, a, x1, y1, 0);
    }
    if (f18) {
        int hr = GetAnchorsH(f18, &a);
        if (hr < 0) return hr;
        Xui_ComputeElementLayout(f18, a, x1, y1, 0);
    }
    if (mode == 4 || mode == 5)
        ApplyAll();
    else
        for (int i = 0; i < count; i++)
            Xui_ComputeElementLayout(items[i], anchor, x1, y1, 0);
    if (f10 == 0 && f14 == 0) {
        int hr = GetFloatPair(items[0], &f28, &f2c);
        if (hr < 0) return hr;
    } else {
        float dh = y1 - y0;
        unsigned& a2 = *(unsigned*)&y0;
        int hr = GetAnchorsH(items[0], &a2);
        if (hr < 0) return hr;
        Vec3 s;
        hr = GetScale(items[0], &s);
        if (hr < 0) return hr;
        if ((a2 & 5) == 5) {
            x0 = x1 - x0;
            f28 += x0 / s.x;
        }
        if ((a2 & 10) == 10)
            f2c += dh / s.y;
    }
    if (f64 == 0) return 0;
    int total;
    switch (mode) {
    case 4: case 5:
        y1 = (y1 - f54) / (f40 + f24);
        y0 = ModF(y1, &y0);
        cols = (f40 + f24) * y0 >= f24 ? (int)CeilF(y1) : (int)FloorNV(y1);
        y1 = (x1 - f50) / (f44 + f20);
        x1 = ModF(y1, &y0);
        rows = (f44 + f20) * x1 >= f20 ? (int)CeilF(y1) : (int)FloorF(y1);
        total = cols * rows;
        break;
    default:
        return 0x8000ffff;
    case 1: {
        x1 = (x1 - f50) / (f44 + f20);
        y1 = ModF(x1, &y1);
        int n = (f44 + f20) * y1 >= f20 ? (int)CeilF(x1) : (int)FloorF(x1);
        total = n;
        rows = n;
        cols = 1;
        f38 = FloorF(f30 * f2c / f24 + 0.5);
        f3c = f34;
        break;
    }
    case 0: {
        x1 = (y1 - f54) / (f40 + f24);
        y1 = ModF(x1, &y1);
        int n = (f40 + f24) * y1 >= f24 ? (int)CeilF(x1) : (int)FloorF(x1);
        f38 = f30;
        total = n;
        cols = n;
        rows = 1;
        f3c = FloorF(f34 * f28 / f20 + 0.5);
        break;
    }
    }
    if (cols < 1) cols = 1;
    if (rows < 1) rows = 1;
    if (total < 1) {
        if (mode == 4) total = rows;
        else if (mode == 5) total = cols;
        else total = 1;
    }
    if (total < count) {
        if (focusIdx >= total) {
            focusItem += focusIdx - total - 1;
            void* f = FindFocus(h);
            if (f && IsDescendant(h, f))
                SetBusy(f);
        }
        for (int i = total; i < count; i++) {
            DestroyItem(items[i]);
            items[i] = 0;
        }
        count = total;
        if (focusIdx >= total) focusIdx = total - 1;
        ApplyAll();
    } else if (total > count) {
        void** p = (void**)ReallocMem(items, total * 4);
        if (!p) return 0x8007000e;
        items = p;
        ItemObj* tmpl = LookupObj(p[0], g_itemClass);
        for (int i = count; i < total; i++) {
            int hr = CreateItem(i);
            if (hr < 0) return hr;
            ItemObj* o = LookupObj(items[i], g_itemClass);
            o->r.a = tmpl->r.a; o->r.b = tmpl->r.b; o->r.c = tmpl->r.c; o->r.d = tmpl->r.d;
        }
        count = total;
        ApplyAll();
        AdjustNesting(1);
        if (f1c) { Unlink(f1c); Detach(h, f1c); }
        if (f18) { Unlink(f18); Detach(h, f18); }
        AdjustNesting(0);
    } else {
        if (f10 != 0 || f14 != 0) ApplyAll();
        return 0;
    }
    UpdateSequence();
    return 0;
}
