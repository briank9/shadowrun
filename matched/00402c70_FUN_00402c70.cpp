// STATUS: MATCH
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Obj {
    char pad_0[0xc];
    void FUN_00402c70();
};

// FUNCTION: 00402c70
void Obj::FUN_00402c70()
{
    LeaveCriticalSection((void*)((char*)this + 0xc));
}
