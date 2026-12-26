// STATUS: MATCH (call through a function-pointer slot, loaded into eax)
// DOES: [Physics] Calls virtual function 11 of the object at +0x08 of the object.
// NAME: Havok_CallVirtual_11
typedef void (__thiscall *VF)(void*);
struct S {
    char pad_0[8];
    void* f_8;
    void FUN_00aa4510();
};

// FUNCTION: 00aa4510
void S::FUN_00aa4510()
{
    void* o = f_8;
    VF f = (VF)(*(void***)o)[17];
    f = f ? f : f;
    f(o);
}
