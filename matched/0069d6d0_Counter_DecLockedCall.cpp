// STATUS: MATCH
// DOES: [Network] Takes one user away from a list of found games and empties the list under its lock.
// NAME: AdvertisedGameList_ReleaseUser
// FUNCTION: 0069d6d0
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct Sub {
    int pad[2];
    void Run();
};
struct Obj {
    unsigned char pad[0xc];
    int count;
    Sub sub;
    int cs[6];
    void DecLockedCall();
};
void Obj::DecLockedCall() {
    if (count) {
        count--;
    }
    EnterCriticalSection(&cs);
    sub.Run();
    LeaveCriticalSection(&cs);
}
