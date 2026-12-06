// STATUS: MATCH
// FLAGS: /O1 /Gy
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
