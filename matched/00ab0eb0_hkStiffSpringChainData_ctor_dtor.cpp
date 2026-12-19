// FUNCTION: 0x00ab0eb0
// NAME: hkStiffSpringChainData::ctor_dtor
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef void (__thiscall *InitFn)(void*, void*);
struct hkStiffSpringChainData {
    void* vtbl;
    unsigned short m4;
    unsigned short m6;
    char pad[0xc];
    void* m14;
    int m18;
    int m1c;
    hkStiffSpringChainData() {
        m6 = 1;
        vtbl = (void*)0x00fe9058;
        ((InitFn)0x00ad3210)(&m14, m14);
        m18 = 0;
        m1c = (int)0x80000000;
        ((InitFn)0x00ad3210)(&m14, this);
    }
};
void* hk_00ab0eb0() {
    __declspec(align(16)) hkStiffSpringChainData tmp;
    return tmp.vtbl;
}
