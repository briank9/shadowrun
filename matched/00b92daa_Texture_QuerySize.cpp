// STATUS: 89.1% same length, EBX and EDI swapped, stack frame 0x24 vs 0x10, x87 spill order
// FLAGS: /O1 /Oy- /Gy /Oi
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
__forceinline float Xui_Floor(float n) { return (float)floor((double)n); }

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

    __forceinline int NumRows(float h) const {
        float n = (h - offsetY) / (gapY + itemH);
        float integer;
        float fraction = Xui_Modf(n, &integer);
        return (gapY + itemH) * fraction >= itemH ? (int)Xui_Ceil(n) : (int)Xui_Floor(n);
    }
    __forceinline int NumCols(float w) const {
        float n = (w - offsetX) / (gapX + itemW);
        float integer;
        float fraction = Xui_Modf(n, &integer);
        return (gapX + itemW) * fraction >= itemW ? (int)Xui_Ceil(n) : (int)Xui_Floor(n);
    }
    HRESULT AddItem(int);                                      // b8c87a
    void UpdateSequence();                                     // b925b9
    HRESULT QuerySize();
};

// FUNCTION: 00b92daa
HRESULT XuiList::QuerySize() {
    union { const wchar_t* name; float ht; };
    union { const wchar_t* itemName; float w; };
    HXUIOBJ item = 0;
    HRESULT hr = Xui_Create(itemTemplate, &item, 1, 1, 0);
    if (hr < 0) return hr;
    hr = Xui_GetFloatPair(item, &itemW, &itemH);
    if (hr < 0) {
        Xui_Finalize(item);
        return hr;
    }
    if (itemW < 1.0f || itemH < 1.0f) {
        name = 0;
        Xui_GetName(h, &name);
        if (!name) name = L"(unnamed)";
        itemName = 0;
        Xui_GetName(item, &itemName);
        if (itemW < 1.0f) itemW = 1.0f;
        if (itemH < 1.0f) itemH = 1.0f;
    }
    Xui_Finalize(item);
    if (maxH < itemH) maxH = itemH;
    if (maxW < itemW) maxW = itemW;
    scaleY = (mode == 0 || mode == 1) && fabsf(maxH - itemH) >= FLT_EPSILON;
    scaleX = (mode == 0 || mode == 1) && fabsf(maxW - itemW) >= FLT_EPSILON;
    if (!scaleY) maxH = itemH;
    if (!scaleX) maxW = itemW;
    hr = Xui_GetFloatPair(h, &w, &ht);
    if (hr < 0) return hr;
    if (autoSize) {
        switch (mode) {
        case 0:
            rows = count = NumRows(ht);
            cols = 1;
            scaledH = maxH;
            { volatile float tmp = Xui_Floor(width * maxW / itemW + 0.5); scaledW = tmp; }
            break;
        case 1:
            cols = count = NumCols(w);
            rows = 1;
            { volatile float tmp = Xui_Floor(height * maxH / itemH + 0.5); scaledH = tmp; }
            scaledW = maxW;
            break;
        case 4:
        case 5:
            rows = NumRows(ht);
            cols = NumCols(w);
            count = rows * *(volatile int*)&cols;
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
        rows = cols = count = 1;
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
