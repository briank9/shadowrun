// STATUS: first draft (unlisted_3233)
// DOES: [Network] Returns the 64-bit value at offset 0xc8 of the object.
// NAME: Object_GetId_006805c0
struct S {
    char pad_0[0xc8];
    __int64 f_c8;
    __int64 FUN_006805c0();
};

// FUNCTION: 006805c0
__int64 S::FUN_006805c0()
{
    return f_c8;
}
