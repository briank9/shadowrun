// STATUS: MATCH
// DOES: [Core] Takes the lock at +0x5d4 of the object, calls 00bc43d0 with the argument and releases the lock at +0x5d4; virtual function 01 of ThreadsafeDice.
// NAME: ThreadsafeDice_Locked_Update_00bc4490
// FUNCTION: 00bc4490 ?vf01@ThreadsafeDice@@QAEXH@Z
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Dice {
    void vf01(int p);
    char pad_0[0x5d4];
};

struct ThreadsafeDice {
    Dice base;
    void vf01(int p);
};

void ThreadsafeDice::vf01(int p)
{
    void* cs = (char*)this + 0x5d4;
    EnterCriticalSection(cs);
    base.vf01(p);
    LeaveCriticalSection(cs);
}
