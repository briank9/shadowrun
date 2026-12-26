// STATUS: MATCH (automatch: template memberjmp)
// DOES: [UI] Calls Class_FreeOwnedPtrB (00b8f250) on the part at +0x04 of the object.
// NAME: Xui_Call_Class_FreeOwnedPtrB
struct M { void Call(); };
struct S {
    char pad_0[0x4];
    M f_4;
    void FUN_00b92208();
};

// FUNCTION: 00b92208
void S::FUN_00b92208()
{
    f_4.Call();
}
