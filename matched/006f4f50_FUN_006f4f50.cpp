// STATUS: MATCH (automatch: template setter)
// DOES: [Menus] Stores the given value at offset 0x24 of the object; used by sr::XUISingleVoidPointerCommand::Execute.
struct S {
    char pad_0[0x24];
    float f_24;
    void FUN_006f4f50(float);
};

// FUNCTION: 006f4f50
void S::FUN_006f4f50(float a0)
{
    f_24 = a0;
}
