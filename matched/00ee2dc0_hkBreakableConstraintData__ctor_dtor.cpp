// STATUS: 56.4% (from twin 00abf840)
// FLAGS: /O2 /Gy /EHs-c- /GS-
struct RefBase {
    unsigned short flags;
    unsigned short ref;
    RefBase() : ref(1) {}
};
struct Sub_00ee2dc0 {
    void set(void* p); // 0x00ad3210
};
__declspec(align(16)) struct Obj_00ee2dc0 : RefBase {
    virtual void v0();
    int pad_8;
    
    Sub_00ee2dc0 sub;
    int pad_mid;
    void* p;
    char pad_end[0x30 - 0x14 - 4];
};
// FUNCTION: 00ee2dc0
void* __cdecl hkBreakableConstraintData_ctor_dtor() {
    Obj_00ee2dc0 tmp;
    tmp.sub.set(tmp.p);
    tmp.sub.set(&tmp);
    return *(void**)&tmp;
}
