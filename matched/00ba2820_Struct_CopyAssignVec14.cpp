// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Copies a timeline key with its time, easing and property values.
// NAME: XuiKeyFrame_Copy

struct XUIValue;
void __stdcall Variant_ZeroTypeAndValue(XUIValue* p);                     // 0xb85c4f
int __stdcall Variant_SetByKind(XUIValue* dst, const XUIValue* src);      // 0xb85eb9
void __stdcall XUIValue_Destruct(XUIValue* p);

struct XUIValue {
    int d[5];
    XUIValue() { Variant_ZeroTypeAndValue(this); }
    ~XUIValue() { XUIValue_Destruct(this); }
    static void* __stdcall operator new[](unsigned int);   // 0x427700
    static void __stdcall operator delete[](void*);
};

struct Rec {
    int a;
    unsigned char f0 : 1;
    unsigned char f1 : 2;
    unsigned char f2 : 5;
    unsigned char b1, b2, b3;
    int count;
    XUIValue* arr;
};

void __stdcall Class_InitDefaultsByte50(Rec* r);   // 0xba27b3

// FUNCTION: 00ba2820
long __stdcall Struct_CopyAssignVec14(const Rec* src, Rec* dst)
{
    Class_InitDefaultsByte50(dst);
    dst->a = src->a;
    dst->f1 = src->f1;
    dst->b1 = src->b1;
    dst->b2 = src->b2;
    dst->b3 = src->b3;
    if (src->count > 0) {
        dst->arr = new XUIValue[src->count];
        if (!dst->arr)
            return 0x8007000e;
        for (int i = 0; i < src->count; i++) {
            const XUIValue* s = &src->arr[i];
            XUIValue* d = &dst->arr[i];
            long hr = Variant_SetByKind(d, s);
            if (hr < 0)
                return hr;
        }
        dst->count = src->count;
    }
    return 0;
}
