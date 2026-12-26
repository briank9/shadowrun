// STATUS: MATCH
// DOES: [Physics] Stores the argument at +0x08 of the object and sets +0x04 to the function 00ad31f0; used by Thunk_ReleaseChild and 35 more functions.
void Callback_00ad31f0();

struct Obj {
    int field_0;
    void* field_4;
    int field_8;
    void Obj_SetCallbackVtable(int v);
};

// FUNCTION: 0x00ad3210
void Obj::Obj_SetCallbackVtable(int v)
{
    this->field_8 = v;
    this->field_4 = (void*)&Callback_00ad31f0;
}
