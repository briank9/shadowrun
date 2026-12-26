// STATUS: MATCH
// DOES: [Debug] Empties a list, guarded for several threads.
// NAME: hkDebugDisplay_ClearLocked_00b70a00
// FUNCTION: 00b70a00
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Owner {
    char pad_0[0xc];
    char cs[0x1c];
    int f28;
    int f2c;
    void CriticalSection_LockWithTrace();
};

struct Obj {
    char pad_0[0xc];
    int f0c;
    char pad_1[4];
    Owner* o14;
    void Obj_ResetCriticalState();
};

void Obj::Obj_ResetCriticalState()
{
    o14->CriticalSection_LockWithTrace();
    f0c = 0;
    Owner* q = o14;
    q->f28 = -1;
    q->f2c = -1;
    LeaveCriticalSection(q->cs);
}
