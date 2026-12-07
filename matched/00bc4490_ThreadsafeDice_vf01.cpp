// STATUS: MATCH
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
