// STATUS: MATCH
// DOES: [Core] Leaves the lock that a guard object holds and counts its users down; called when a function ends.
// NAME: LockGuard_Release_0049b150
// FUNCTION: 0049b150
extern "C" __declspec(dllimport) void __stdcall InterlockedDecrement(void* cs);
extern "C" __declspec(dllimport) void __stdcall ReleaseObj(void* p);
struct Guard {
    char* p;
    void Release();
};
void Guard::Release() {
    char* s = p + 0xc;
    InterlockedDecrement(s + 0x18);
    ReleaseObj(s);
}
