// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Takes the scroll arrows and the template of an entry from the visual of a list, reads its spacing and builds the entry objects.
// NAME: XuiList_BindVisual
typedef long HRESULT;
typedef unsigned HXUIOBJ;

struct XUIVALUE { int type; int i; float f; int pad[2]; };
template<class T> __forceinline T Mx(T a, T b) { return a > b ? a : b; }
__forceinline float ClampA(float x) { return Mx(0.0f, x); }
__forceinline float ClampB(float x) { return Mx(0.0f, x); }

HRESULT __stdcall Xui_GetFirstChild(HXUIOBJ h, HXUIOBJ* out);           // b810a1
int __stdcall Xui_IsInstanceOf(HXUIOBJ h, void* cls);                   // b75b31
HRESULT __stdcall Xui_GetType(HXUIOBJ h, int* out);                     // b80efa
HRESULT __stdcall Xui_Get50(HXUIOBJ h, void* out);                      // b81211
HRESULT __stdcall Xui_GetFloatPair(HXUIOBJ h, float* a, float* b);      // b88dfc
HRESULT __stdcall Xui_Get5c(HXUIOBJ h, int* out);                       // b814dc
HRESULT __stdcall Xui_Get60(HXUIOBJ h, int* out);                       // b80d25
HRESULT __stdcall Xui_GetPropertyId(HXUIOBJ h, const wchar_t* name, unsigned* id); // b75693
void __stdcall Xui_InitValue(XUIVALUE* v);                              // b85c4f
HRESULT __stdcall Xui_GetProperty(HXUIOBJ h, unsigned id, int idx, XUIVALUE* v); // b75993
void __stdcall Xui_DestroyValue(XUIVALUE* v);                           // b86215
HRESULT __stdcall Xui_GetNext(HXUIOBJ h, HXUIOBJ* out);                 // b81119
void __stdcall Xui_Nesting(int on);                                     // b80f2f
void __stdcall Xui_Unlink(HXUIOBJ h);                                   // b8103f
void __stdcall Xui_Finalize(HXUIOBJ h);                                 // b7bd38
HRESULT __stdcall Xui_GetPropDword(HXUIOBJ h, int* out);                // b813a5
int __stdcall Xui_GetItemByType(int h);                                 // b88d94
struct ItemArray { int count; int stride; char data[1]; __forceinline char* At(int i) { return data + stride * i; } };
struct ItemSet { int pad0; int pad4; ItemArray* arr; };
HRESULT __stdcall Xui_Join(int a, int b, ItemSet** c, int* d);          // b8335a
int __stdcall Xui_Lookup(int p);                                        // b7acff
int __stdcall Xui_HasAncestor(int a, void* cls);                        // b77ca5

extern void* g_clsA;   // 01987208
extern void* g_clsB;   // 01987204
extern const wchar_t s_prop1[];  // ff12f0
extern const wchar_t s_prop2[];  // ff128c
extern const wchar_t s_prop3[];  // ff12d4
extern const wchar_t s_prop4[];  // ff1268

struct Cls {
    int f0;
    int f4;
    int f8;
    char pad_c[0x18 - 0xc];
    HXUIOBJ f18;
    HXUIOBJ f1c;
    float f20;
    float f24;
    float f28;
    float f2c;
    float f30;
    float f34;
    float f38;
    float f3c;
    float f40;
    float f44;
    char pad_48[0x50 - 0x48];
    int f50;
    char pad_54[0x5c - 0x54];
    int f5c;
    int f60;
    int f64;
    char* f68;
    void ReleaseChildren();    // b8c8dd
    void UpdateModeFlags();    // b8c95b
    HRESULT QuerySize();       // b92daa
    HRESULT Apply(HXUIOBJ hObj);
};

// FUNCTION: 00b93212
HRESULT Cls::Apply(HXUIOBJ hObj)
{
    ReleaseChildren();
    HXUIOBJ hChild = 0;
    HXUIOBJ hFound = 0;
    Xui_GetFirstChild(hObj, &hChild);
    while (hChild != 0) {
        if (Xui_IsInstanceOf(hChild, g_clsA)) {
            int type;
            HRESULT hr = Xui_GetType(hChild, &type);
            if (hr < 0) return hr;
            if (type == 0 || type == 2) {
                if (f1c == 0) f1c = hChild;
            } else {
                if (f18 == 0) f18 = hChild;
            }
        } else if (Xui_IsInstanceOf(hChild, g_clsB) && hFound == 0) {
            hFound = hChild;
            HRESULT hr = Xui_Get50(hFound, &f50);
            if (hr < 0) return hr;
            hr = Xui_GetFloatPair(hFound, &f28, &f2c);
            if (hr < 0) return hr;
            hr = Xui_Get5c(hFound, &f5c);
            if (hr < 0) return hr;
            hr = Xui_Get60(hFound, &f60);
            if (hr < 0) return hr;
            unsigned id = 0xffffffff;
            hr = Xui_GetPropertyId(hFound, s_prop1, &id);
            if (hr < 0) return hr;
            XUIVALUE v;
            Xui_InitValue(&v);
            Xui_GetProperty(hFound, id, 0, &v);
            f4 = v.i;
            hr = Xui_GetPropertyId(hFound, s_prop2, &id);
            if (hr < 0) { Xui_DestroyValue(&v); return hr; }
            Xui_GetProperty(hFound, id, 0, &v);
            f30 = f24;
            f8 = v.i;
            f38 = f2c;
            f34 = f20;
            f3c = f28;
            hr = Xui_GetPropertyId(hFound, s_prop3, &id);
            if (hr < 0) { Xui_DestroyValue(&v); return hr; }
            Xui_GetProperty(hFound, id, 0, &v);
            if (v.f > f24) f30 = v.f;
            if (*(float*)&v.i > f20) f34 = *(float*)&v.i;
            hr = Xui_GetPropertyId(hFound, s_prop4, &id);
            if (hr < 0) { Xui_DestroyValue(&v); return hr; }
            Xui_GetProperty(hFound, id, 0, &v);
            f40 = ClampA(v.f);
            f44 = ClampB(*(float*)&v.i);
            UpdateModeFlags();
            Xui_DestroyValue(&v);
        }
        Xui_GetNext(hChild, &hChild);
    }
    if (hFound == 0)
        return 0x80300017;
    Xui_Nesting(1);
    if (f1c) Xui_Unlink(f1c);
    if (f18) Xui_Unlink(f18);
    Xui_Unlink(hFound);
    Xui_Nesting(0);
    Xui_Finalize(hFound);
    int x = 0;
    HRESULT hr = Xui_GetPropDword(hObj, &x);
    if (hr < 0) return hr;
    ItemSet* set = 0;
    int z;
    hr = Xui_Join(x, Xui_GetItemByType(f0), &set, &z);
    if (hr < 0) return hr;
    f68 = 0;
    for (int i = 0; i < (!set->arr ? 0 : set->arr->count); i++) {
        if (Xui_HasAncestor(Xui_Lookup(*(int*)set->arr->At(i)), g_clsB)) {
            f68 = set->arr->At(i);
            break;
        }
    }
    if (f68 == 0)
        return 0x8000ffff;
    hr = QuerySize();
    if (hr < 0) return hr;
    return 0;
}
