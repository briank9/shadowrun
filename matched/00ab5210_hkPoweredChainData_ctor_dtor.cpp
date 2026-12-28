// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Creates an empty hkPoweredChainData on the stack and returns its vtable, for the class table.
// NAME: hkPoweredChainData_GetVtable_00ab5210
struct RefBase {
    unsigned short flags;
    unsigned short ref;
    RefBase() : ref(1) {}
};
struct Sub_00ab5210 {
    void set(void* p); // 0x00ad3210
};
__declspec(align(16)) struct Obj_00ab5210 : RefBase {
    virtual void v0();
    int pad_8;
    
    Sub_00ab5210 sub;
    int pad_mid;
    void* p;
    char pad_end[0x40 - 0x14 - 4];
};
// FUNCTION: 00ab5210
void* __cdecl hkPoweredChainData_ctor_dtor() {
    Obj_00ab5210 tmp;
    tmp.sub.set(tmp.p);
    tmp.sub.set(&tmp);
    return *(void**)&tmp;
}
