// STATUS: MATCH
// DOES: [Network] Takes the dedicated server out of the server list of LIVE.
// NAME: sr::DSManager::StopAdvertising
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
__declspec(dllimport) long __stdcall InterlockedIncrement(long* p);
__declspec(dllimport) long __stdcall InterlockedDecrement(long* p);
}
int __stdcall Ordinal_5231(int a, int b);

struct CritSect {
    char pad_0[0x18];
    char cs[0x18];
    long count;
    char pad_1[0x34];
    int handle;
    int CallOrdinal5231();
};

// FUNCTION: 006eea90
int CritSect::CallOrdinal5231() {
    CritSect* self = this;
    char* c = self->cs;
    EnterCriticalSection(c);
    InterlockedIncrement((long*)(c + 0x18));
    int r = Ordinal_5231(self->handle, 0);
    InterlockedDecrement((long*)(c + 0x18));
    LeaveCriticalSection(c);
    return r;
}
