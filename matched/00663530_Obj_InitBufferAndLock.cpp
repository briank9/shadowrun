// STATUS: MATCH
// DOES: [Network] Creates an empty ring of 128 pointers with a lock at offset 0x20c.
__declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
void __cdecl w_memset(void*, int, unsigned int);

struct Obj {
    int f0;
    int f4;
    Obj* Obj_InitBufferAndLock();
};

// FUNCTION: 00663530
Obj* Obj::Obj_InitBufferAndLock()
{
    f4 = 0;
    f0 = 0;
    w_memset((char*)this + 0xc, 0, 0x200);
    InitializeCriticalSection((char*)this + 0x20c);
    return this;
}
