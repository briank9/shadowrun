// STATUS: 56.4% (from twin 00ab8ff0)
// FLAGS: /O2 /Gy /EHs-c- /GS-
struct RefBase {
    unsigned short flags;
    unsigned short ref;
    RefBase() : ref(1) {}
};
struct Sub_00ee2c90 {
    void set(void* p); // 0x00ad3210
};
__declspec(align(16)) struct Obj_00ee2c90 : RefBase {
    virtual void v0();
    int pad_8;
    int pad_c;
    Sub_00ee2c90 sub;
    int pad_mid;
    void* p;
    char pad_end[0x20 - 0x18 - 4];
};
// FUNCTION: 00ee2c90
void* __cdecl hkMalleableConstraintData_ctor_dtor() {
    Obj_00ee2c90 tmp;
    tmp.sub.set(tmp.p);
    tmp.sub.set(&tmp);
    return *(void**)&tmp;
}
