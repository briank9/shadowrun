// STATUS: MATCH
// FUNCTION: 0x009dce40
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stops a stream that fills its buffers by itself.
// NAME: Wwise::AutoStream_Stop

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct Stream {
    char pad1[0x44];
    char cs[24];
    char pad2[0xd0 - 0x5c];
    unsigned int flags;
    void Update(int);
    int Stop();
};
int Stream::Stop() {
    flags &= ~1u;
    EnterCriticalSection(cs);
    Update(0);
    LeaveCriticalSection(cs);
    return 1;
}
