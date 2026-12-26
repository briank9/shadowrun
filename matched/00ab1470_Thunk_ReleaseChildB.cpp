// STATUS: MATCH
// DOES: [Physics] Calls Obj_SetCallbackVtable (00ad3210) with the value at +0x08 and returns the object.
void __stdcall Obj_SetCallbackVtable(int p);
struct Thunk_ReleaseChild_Obj {
    char pad_0[8];
    int field_8;
    Thunk_ReleaseChild_Obj* Thunk_ReleaseChild(int unused);
};
// FUNCTION: 00ab1470
Thunk_ReleaseChild_Obj* Thunk_ReleaseChild_Obj::Thunk_ReleaseChild(int unused)
{
    Obj_SetCallbackVtable(this->field_8);
    return this;
}
