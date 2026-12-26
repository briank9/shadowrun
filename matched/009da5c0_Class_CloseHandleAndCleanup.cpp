// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Destroys a stream that fills its buffers by itself: closes its event object, then the stream.
// NAME: Wwise::AutoStreamBlocking_Destroy
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);
struct S {
    char pad[0x38];
    void* h;
    void Cleanup();
    void Class_CloseHandleAndCleanup();
};
// FUNCTION: 009da5c0
void S::Class_CloseHandleAndCleanup() { if (h) { CloseHandle(h); h = 0; } Cleanup(); }
