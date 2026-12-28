// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Creates an empty hkMalleableConstraintData on the stack and returns its vtable, for the class table.
// NAME: hkMalleableConstraintData_GetVtable_00ab8ff0
struct RefBase {
    unsigned short flags;
    unsigned short ref;
    RefBase() : ref(1) {}
};
struct Sub_00ab8ff0 {
    void set(void* p); // 0x00ad3210
};
__declspec(align(16)) struct Obj_00ab8ff0 : RefBase {
    virtual void v0();
    int pad_8;
    int pad_c;
    Sub_00ab8ff0 sub;
    int pad_mid;
    void* p;
    char pad_end[0x20 - 0x18 - 4];
};
// FUNCTION: 00ab8ff0
void* __cdecl hkMalleableConstraintData_ctor_dtor() {
    Obj_00ab8ff0 tmp;
    tmp.sub.set(tmp.p);
    tmp.sub.set(&tmp);
    return *(void**)&tmp;
}
