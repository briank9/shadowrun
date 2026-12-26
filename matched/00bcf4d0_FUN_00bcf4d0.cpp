// STATUS: MATCH
// DOES: [Core] Calls virtual function 12 of the object with the object, the first argument and the second argument and returns its result.
// NAME: CallVirtual_12_00bcf4d0
// FUNCTION: 00bcf4d0
typedef int (__stdcall *FUN_00bcf4d0_VF)(void* self, int a, int b);
struct FUN_00bcf4d0_Obj {
    FUN_00bcf4d0_VF Slot() const;
    int FUN_00bcf4d0(int a, int b);
};

int FUN_00bcf4d0_Obj::FUN_00bcf4d0(int a, int b)
{
    FUN_00bcf4d0_VF f = (FUN_00bcf4d0_VF)((*(void***)this)[18]);
    return f(this, a, b);
}
