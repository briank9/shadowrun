// STATUS: MATCH (unlisted_4732: pass this and a float to a stdcall helper, return this)
// DOES: [UI] Constructor of a property value that holds a number (type 4).
// NAME: XuiValue_ctorFloat
struct S {
    int pad_0;
    S* FUN_00b74952(float f);
};
void __stdcall DestroyPool_0b74952(S* self, float f);

// FUNCTION: 00b74952
S* S::FUN_00b74952(float f)
{
    DestroyPool_0b74952(this, f);
    return this;
}
