// STATUS: MATCH
// DOES: [Memory] Gives a page of 64 KB back to Windows and takes it off the count of used memory.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 0048a3b0
extern "C" __declspec(dllimport) int __stdcall VirtualFree(void*, unsigned, unsigned);
extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(void*, long);
extern char g_x[];
void F(void* p) { VirtualFree(p, 0x10000, 0x4000); VirtualFree(p, 0, 0x8000); InterlockedExchangeAdd(g_x, -0x10000); }
