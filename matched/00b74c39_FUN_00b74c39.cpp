// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Class_ResetHandleState (00b8d1eb) and frees the value at +0x00 of the object.
// NAME: Xui_Call_Class_ResetHandleState
void __cdecl Class_ResetHandleState();
void __stdcall SafeFree_Object(void* p);

struct Obj {
    void* handle;
    void FUN_00b74c39();
};

// FUNCTION: 0x00b74c39
void Obj::FUN_00b74c39()
{
    Class_ResetHandleState();
    SafeFree_Object(this->handle);
}
