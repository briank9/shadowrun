// STATUS: MATCH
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
__forceinline float Xui_Floor(float n) { float r = floorf(n); return r; }
__forceinline float Frac(float n) { float w; return Xui_Modf(n, &w); }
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
        n = (h - offsetY) / (gapY + itemH); float fraction; { float whole; fraction = Xui_Modf(n, &whole); }
        if ((gapY + itemH) * fraction >= itemH) return (int)Xui_Ceil(n); return (int)Xui_Floor(n);
    }
    __forceinline int NumCols(float w, float& n) const {
        n = (w - offsetX) / (gapX + itemW); float fraction; { float whole; fraction = Xui_Modf(n, &whole); }
        if ((gapX + itemW) * fraction >= itemW) return (int)Xui_Ceil(n); return (int)Xui_Floor(n);
    }
    __forceinline void CalcRows(float h, int& out, float& n) const {
        n = (h - offsetY) / (gapY + itemH); float fraction; { float whole; fraction = Xui_Modf(n, &whole); }
        if ((gapY + itemH) * fraction >= itemH) out = (int)Xui_Ceil(n); else out = (int)Xui_Floor(n);
    }
    __forceinline void CalcCols(float w, int& out, float& n) const {
        n = (w - offsetX) / (gapX + itemW); float fraction; { float whole; fraction = Xui_Modf(n, &whole); }
        if ((gapX + itemW) * fraction >= itemW) out = (int)Xui_Ceil(n); else out = (int)Xui_Floor(n);
    }
    HRESULT AddItem(int);                                      // b8c87a
    void UpdateSequence();                                     // b925b9
    HRESULT QuerySize();
};
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
// FUNCTION: 00b92daa
HRESULT XuiList::QuerySize() {
  HXUIOBJ item = 0;
  HRESULT hr = Xui_Create(itemTemplate, &item, 1, 1, 0);
  if (hr < 0) return hr;
  HRESULT hr2 = Xui_GetFloatPair(item, &itemW, &itemH);
  if (hr2 < 0) {
    Xui_Finalize(item);
    return hr2;
  }
  if (itemW < 1.0f || itemH < 1.0f) {
    const wchar_t* itemName;
    const wchar_t* name;
    name = 0;
    Xui_GetName(h, &name);
    if (!name) name = L"(unnamed)";
    itemName = 0;
    Xui_GetName(item, &itemName);
    // FILLER: two empty uses of &itemH give it edi and &itemW ebx
    if (&itemH) _ReadWriteBarrier(); else _ReadWriteBarrier();
    if (&itemH) _ReadWriteBarrier(); else _ReadWriteBarrier();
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
  { float ht, w;
    hr = Xui_GetFloatPair(h, &w, &ht);
    if (hr < 0) return hr;
    if (autoSize) {
      switch (mode) {
        case 0:
        { int n = NumRows(ht, ht);
          rows = count = n;
        }
        cols = 1;
        scaledH = maxH;
        scaledW = Xui_Floor(width * maxW / itemW + 0.5);
        break;
        case 1:
        { int n = NumCols(w, ht);
          cols = count = n;
        }
        rows = 1;
        scaledH = Xui_Floor(height * maxH / itemH + 0.5);
        scaledW = maxW;
        break;
        case 4:
        case 5:
        int r;
        CalcRows(ht, r, ht);
        rows = r;
        CalcCols(w, cols, ht);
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
    }
    else {
      cols = rows = count = 1;
    }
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
