// STATUS: MATCH
// FUNCTION: 00b50f10
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Files] Returns the class description for the layout of another platform and makes a changed copy at its first use.
// NAME: hkPlatformObjectWriter_Cache_get
struct HkArr {
    void** m_data;
    int m_size;
    int m_capacityAndFlags;
    void pushBack(void* e) {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) {
            extern void __cdecl hkArray_reserveMore(HkArr* arr, int elemSize);
            hkArray_reserveMore(this, 4);
        }
        m_data[m_size++] = e;
    }
};
extern char g_195b854[];
extern void* __cdecl hk_Create_b52ca0(void* a, void* b, void* c, int d, int e, int f);
struct Arg2 {
    void __thiscall Set_b46ad0(void* obj, void* sub);
};
struct Obj_b50f10 {
    char pad_0[0xc];
    char sub_c[0xc];
    HkArr m_arr;
    int __thiscall Find_a4cd90(void* key, void** out);
    void* __thiscall GetOrCreate(void* key, Arg2* arg2);
};
void* Obj_b50f10::GetOrCreate(void* key, Arg2* arg2) {
    void* out;
    if (Find_a4cd90(key, &out) == 0) {
        return out;
    }
    void* obj = hk_Create_b52ca0(key, g_195b854, this, 0, 0, 0);
    m_arr.pushBack(obj);
    arg2->Set_b46ad0(obj, &sub_c);
    return obj;
}
