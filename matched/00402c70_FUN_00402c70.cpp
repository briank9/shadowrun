// STATUS: MATCH
// DOES: [Core] Counts up (thread safe) the number at offset 0xc of the object.
extern "C" __declspec(dllimport) void __stdcall InterlockedIncrement(void* cs);

struct Obj {
    char pad_0[0xc];
    void FUN_00402c70();
};

// FUNCTION: 00402c70
void Obj::FUN_00402c70()
{
    InterlockedIncrement((void*)((char*)this + 0xc));
}
