// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Copies a timeline track with its name, properties, keys and values.
// NAME: XuiTrack_Copy

void* __stdcall Mem_AllocWithFloatConst(unsigned size);   // 0x427700

struct R12;
void __stdcall Struct_ZeroThreeDwords(R12* p);             // 0xb973e2
void __stdcall R12_Destruct(R12* p);
long __stdcall Array_CloneDwords(const R12* src, R12* dst); // 0xb9742e

struct R12 {
    int d[3];
    R12() { Struct_ZeroThreeDwords(this); }
    ~R12() { R12_Destruct(this); }
    static void* __stdcall operator new[](unsigned int);
    static void __stdcall operator delete[](void*);
};

struct R16;
void __stdcall R16_Init(R16* p);                           // 0xba281b
void __stdcall R16_Destruct(R16* p);
long __stdcall Struct_CopyAssignVec14(const R16* src, R16* dst); // 0xba2820

struct R16 {
    int d[4];
    R16() { R16_Init(this); }
    ~R16() { R16_Destruct(this); }
    static void* __stdcall operator new[](unsigned int);
    static void __stdcall operator delete[](void*);
};

struct Table {
    int a;
    const wchar_t* name;
    int count;
    R12* recs;
    int* vals;
    int count2;
    R16* recs2;
};

void __stdcall Obj_ResetAndReleaseBuffers(Table* t);           // 0xba244f
long __stdcall Wrap_AssignWStrField4(Table* t, const wchar_t* s); // 0xba23a7

// FUNCTION: 00ba24f9
long __stdcall Xui_CopyRecordTable(const Table* src, Table* dst)
{
    Obj_ResetAndReleaseBuffers(dst);
    long hr = Wrap_AssignWStrField4(dst, src->name);
    if (hr < 0)
        return hr;
    dst->recs = new R12[src->count];
    if (!dst->recs)
        return 0x8007000e;
    dst->vals = (int*)Mem_AllocWithFloatConst(src->count << 2);
    if (!dst->vals)
        return 0x8007000e;
    for (int i = 0; i < src->count; i++) {
        R12* d = &dst->recs[i];
        const R12* s = &src->recs[i];
        hr = Array_CloneDwords(s, d);
        if (hr < 0)
            return hr;
        dst->vals[i] = src->vals[i];
    }
    dst->count = src->count;
    dst->recs2 = new R16[src->count2];
    if (!dst->recs2)
        return 0x8007000e;
    for (int j = 0; j < src->count2; j++) {
        R16* d = &dst->recs2[j];
        const R16* s = &src->recs2[j];
        hr = Struct_CopyAssignVec14(s, d);
        if (hr < 0)
            return hr;
    }
    dst->count2 = src->count2;
    return 0;
}
