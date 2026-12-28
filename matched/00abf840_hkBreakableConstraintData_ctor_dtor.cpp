// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Creates an empty hkBreakableConstraintData on the stack and returns its vtable, for the class table.
// NAME: hkBreakableConstraintData_GetVtable_00abf840
struct RefBase {
    unsigned short flags;
    unsigned short ref;
    RefBase() : ref(1) {}
};
struct Sub_00abf840 {
    void set(void* p); // 0x00ad3210
};
__declspec(align(16)) struct Obj_00abf840 : RefBase {
    virtual void v0();
    int pad_8;
    
    Sub_00abf840 sub;
    int pad_mid;
    void* p;
    char pad_end[0x30 - 0x14 - 4];
};
// FUNCTION: 00abf840
void* __cdecl hkBreakableConstraintData_ctor_dtor() {
    Obj_00abf840 tmp;
    tmp.sub.set(tmp.p);
    tmp.sub.set(&tmp);
    return *(void**)&tmp;
}
