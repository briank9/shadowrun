// STATUS: MATCH (call through a function-pointer slot, loaded into eax)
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
