// STATUS: 93.1%
// FLAGS: /O1 /Oy- /Gy /Oi
// NOTE retry2_2635: case 4/5 via CalcRows/CalcCols (store in if/else -> cols reload before imul; fixed ebx/edi),
//   fraction = Modf(n, &fraction) (fixes pop/fstp order), cols = rows = count = 1 order. Left: frame slot order
//   (orig -4 {name,ht,n} -8 item -0xc {hr,itemName,w,fabs tv} -0x10 {fraction,floor tv}) and fsub offsetX before rows store.
#include <math.h>
#include <float.h>

typedef long HRESULT;
typedef unsigned HXUIOBJ;
HRESULT __stdcall Xui_Create(void*, HXUIOBJ*, int, int, int);  // b84c34
HRESULT __stdcall Xui_GetFloatPair(HXUIOBJ, float*, float*);   // b88dfc
void __stdcall Xui_Finalize(HXUIOBJ);                          // b7bd38
HRESULT __stdcall Xui_GetName(HXUIOBJ, const wchar_t**);       // b813a5
void __stdcall Xui_Nesting(int);                               // b80f2f
void __stdcall Xui_Attach(HXUIOBJ, HXUIOBJ);                   // b81017
void* __stdcall Xui_Alloc(unsigned);                           // 427700
float __stdcall Xui_Ceil(float);                               // b88132
float __stdcall Xui_Modf(float, float*);                       // b88173

union TmpB { const wchar_t* itemName; float w; HRESULT hr; };
union TmpA { const wchar_t* name; float ht; float n; };
__forceinline float Xui_Floor(float n) { float r = floorf(n); return r; }

struct XuiList {
    HXUIOBJ h;
    int pad4[3];
    int scaleY, scaleX;
    HXUIOBJ child18, child1c;
    float itemW, itemH;
    float width, height;
    float maxH, maxW;
    float scaledH, scaledW;
    float gapY, gapX;
    int pad48[2];
    float offsetX, offsetY;
    int pad58[2];
    int mode, autoSize;
    void* itemTemplate;
    int count;
    HXUIOBJ* items;
    int focusIdx, rows, cols, first, focusItem;

    __forceinline int NumRows(float h, float& n) const {
        n = (h - offsetY) / (gapY + itemH);
        float fraction;
        fraction = Xui_Modf(n, &fraction);
        return (gapY + itemH) * fraction >= itemH ? (int)Xui_Ceil(n) : (int)Xui_Floor(n);
    }
    __forceinline int NumCols(float w, float& n) const {
        n = (w - offsetX) / (gapX + itemW);
        float fraction;
        fraction = Xui_Modf(n, &fraction);
        return (gapX + itemW) * fraction >= itemW ? (int)Xui_Ceil(n) : (int)Xui_Floor(n);
    }
    __forceinline void CalcRows(float h, int& out, float& n) const {
        n = (h - offsetY) / (gapY + itemH);
        float fraction;
        fraction = Xui_Modf(n, &fraction);
        if ((gapY + itemH) * fraction >= itemH) out = (int)Xui_Ceil(n); else out = (int)Xui_Floor(n);
    }
    __forceinline void CalcCols(float w, int& out, float& n) const {
        n = (w - offsetX) / (gapX + itemW);
        float fraction;
        fraction = Xui_Modf(n, &fraction);
        if ((gapX + itemW) * fraction >= itemW) out = (int)Xui_Ceil(n); else out = (int)Xui_Floor(n);
    }
    HRESULT AddItem(int);                                      // b8c87a
    void UpdateSequence();                                     // b925b9
    HRESULT QuerySize();
};

// FUNCTION: 00b92daa
HRESULT XuiList::QuerySize() {
    struct { TmpB b; HXUIOBJ item; TmpA a; } s;
    s.item = 0;
    HRESULT hr = Xui_Create(itemTemplate, &s.item, 1, 1, 0);
    if (hr < 0) return hr;
    s.b.hr = Xui_GetFloatPair(s.item, &itemW, &itemH);
    if (s.b.hr < 0) {
        Xui_Finalize(s.item);
        return s.b.hr;
    }
    if (itemW < 1.0f || itemH < 1.0f) {
        s.a.name = 0;
        Xui_GetName(h, &s.a.name);
        if (!s.a.name) s.a.name = L"(unnamed)";
        s.b.itemName = 0;
        Xui_GetName(s.item, &s.b.itemName);
        if (itemW < 1.0f) itemW = 1.0f;
        if (itemH < 1.0f) itemH = 1.0f;
    }
    Xui_Finalize(s.item);
    if (maxH < itemH) maxH = itemH;
    if (maxW < itemW) maxW = itemW;
    scaleY = (mode == 0 || mode == 1) && fabsf(maxH - itemH) >= FLT_EPSILON;
    scaleX = (mode == 0 || mode == 1) && fabsf(maxW - itemW) >= FLT_EPSILON;
    if (!scaleY) maxH = itemH;
    if (!scaleX) maxW = itemW;
    hr = Xui_GetFloatPair(h, &s.b.w, &s.a.ht);
    if (hr < 0) return hr;
    if (autoSize) {
        switch (mode) {
        case 0:
            rows = count = NumRows(s.a.ht, s.a.n);
            cols = 1;
            scaledH = maxH;
            scaledW = Xui_Floor(width * maxW / itemW + 0.5);
            break;
        case 1:
            cols = count = NumCols(s.b.w, s.a.n);
            rows = 1;
            scaledH = Xui_Floor(height * maxH / itemH + 0.5);
            scaledW = maxW;
            break;
        case 4:
        case 5:
            CalcRows(s.a.ht, rows, s.a.n);
            CalcCols(s.b.w, cols, s.a.n);
            count = rows * cols;
            break;
        default:
            return 0x8000ffff;
        }
        if (rows < 1) rows = 1;
        if (cols < 1) cols = 1;
        if (count < 1) {
            if (mode == 4) count = cols;
            else if (mode == 5) count = rows;
            else count = 1;
        }
    } else {
        cols = rows = count = 1;
    }
    if (focusIdx >= count)
        focusItem += focusIdx - count - 1;
    items = (HXUIOBJ*)Xui_Alloc(count * sizeof(HXUIOBJ));
    if (!items) return 0x8007000e;
    for (int i = 0; i < count; ++i) {
        hr = AddItem(i);
        if (hr < 0) return hr;
    }
    Xui_Nesting(1);
    if (child1c) Xui_Attach(h, child1c);
    if (child18) Xui_Attach(h, child18);
    Xui_Nesting(0);
    UpdateSequence();
    return 0;
}
// DOES: [UI] Measures the item template of a menu list, works out how many rows and columns fit into the list, and creates that many items.
