// STATUS: MATCH
// DOES: [Audio] Starts a thread, held at first if asked to, and stores its handle; returns 1 when that worked, else 2.
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void* __stdcall CreateThread(
    void* attr, unsigned long stackSize, void* startAddr, void* param,
    unsigned long flags, unsigned long* threadId);
// FUNCTION: 0098d990
int __cdecl Wwise_CreateThread(void* startAddr, void* param, unsigned long stackSize, bool suspended, void** outHandle) {
    void* h = CreateThread(0, stackSize, startAddr, param, suspended ? 4UL : 0UL, 0);
    *outHandle = h;
    return h ? 1 : 2;
}
