// STATUS: MATCH (call through a function-pointer slot, loaded into eax)
// DOES: [Physics] Calls virtual function 10 of the object at +0x08 of the object.
// NAME: Havok_CallVirtual_10
typedef void (__thiscall *VF)(void*);
struct S {
    char pad_0[8];
    void* f_8;
    void FUN_00aa4500();
};

// FUNCTION: 00aa4500
void S::FUN_00aa4500()
{
    void* o = f_8;
    VF f = (VF)(*(void***)o)[16];
    f = f ? f : f;
    f(o);
}
