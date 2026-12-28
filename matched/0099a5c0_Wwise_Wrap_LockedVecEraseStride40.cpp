// STATUS: MATCH
// FUNCTION: 0x0099a5c0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the playing position of a sound, under the lock.
// NAME: Wwise::PositionRepository_Remove

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct Vec {
    int a, b, c;
    void Erase(int);
};
struct Obj {
    int f0;
    Vec vec;
    char cs[24];
    int Remove(int x);
};
int Obj::Remove(int x) {
    EnterCriticalSection(cs);
    vec.Erase(x);
    LeaveCriticalSection(cs);
    return 1;
}
