// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);
struct S {
    char pad[0x38];
    void* h;
    void Cleanup();
    void Class_CloseHandleCleanup();
};
// FUNCTION: 009da500
void S::Class_CloseHandleCleanup() { if (h) { CloseHandle(h); h = 0; } Cleanup(); }
