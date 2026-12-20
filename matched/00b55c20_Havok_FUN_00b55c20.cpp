// STATUS: 2.2% partial: Havok alloc(0x44,0x2d) + Init_ab78f0 + 4-array copy loops under Havok /GS- flags
// FUNCTION: 00b55c20
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tls_b55c;
struct B55C_Arr {
    void** data;
    int size;
    int cap;
};
struct B55C_Src {
    char pad00[0x08];
    B55C_Arr arr0; // +0x08, size +0x0c
    B55C_Arr arr1; // +0x14, size +0x18
    B55C_Arr arr2; // +0x20, size +0x24
    B55C_Arr arr3; // +0x2c, size +0x30
};
struct B55C_Obj {
    void* vtbl;
    unsigned short m_memSize;
    unsigned short m_ref;
    char pad08[0x3c];
    B55C_Obj* Init_ab78f0();
    void Add0_ab77a0(void* p);
    void Add1_ab7820(void* p);
    void Add2_ab7870(void* p);
    void Add3_ab77e0(void* p);
};
struct B55C_Alloc {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual B55C_Obj* alloc(int size, int align);
};
B55C_Obj* __cdecl Havok_FUN_00b55c20(B55C_Src* src) {
    B55C_Alloc* mem = (B55C_Alloc*)TlsGetValue(g_tls_b55c);
    B55C_Obj* obj = mem->alloc(0x44, 0x2d);
    obj->m_memSize = 0x44;
    obj = obj->Init_ab78f0();
    for (int i = 0; i < src->arr0.size; ++i)
        obj->Add0_ab77a0(src->arr0.data[i]);
    for (int i = 0; i < src->arr2.size; ++i)
        obj->Add2_ab7870(src->arr2.data[i]);
    for (int i = 0; i < src->arr1.size; ++i)
        obj->Add1_ab7820(src->arr1.data[i]);
    for (int i = 0; i < src->arr3.size; ++i)
        obj->Add3_ab77e0(src->arr3.data[i]);
    return obj;
}
