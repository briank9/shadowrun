// STATUS: MATCH
// DOES: [UI] Prepares the lock at +0x200 of the object, clears 512 bytes at the object and returns the object; used by XuiHandleTable_Init.
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
void* __cdecl memset(void* d, int c, unsigned int n);

struct Obj {
    char pad_0[0x200];
    void* InitMemset();
};

// FUNCTION: 00b74d47
void* Obj::InitMemset() {
    InitializeCriticalSection((char*)this + 0x200);
    memset(this, 0, 0x200);
    return this;
}
