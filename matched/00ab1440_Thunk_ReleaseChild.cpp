// STATUS: MATCH
void __stdcall Obj_SetCallbackVtable(int p);
struct Thunk_ReleaseChild_Obj {
    char pad_0[8];
    int field_8;
    Thunk_ReleaseChild_Obj* Thunk_ReleaseChild(int unused);
};
// FUNCTION: 00ab1440
Thunk_ReleaseChild_Obj* Thunk_ReleaseChild_Obj::Thunk_ReleaseChild(int unused)
{
    Obj_SetCallbackVtable(this->field_8);
    return this;
}
