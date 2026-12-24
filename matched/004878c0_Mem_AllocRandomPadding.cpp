// STATUS: MATCH
// DOES: [Core] Reserves random amounts of memory so that the addresses in the game differ on every start.
// NAME: Mem_RandomizeLayout
typedef unsigned long SIZE_T;
typedef unsigned long DWORD;
typedef int BOOL;
extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void* addr, SIZE_T size, DWORD type, DWORD prot);
extern "C" __declspec(dllimport) BOOL __stdcall CryptGenRandom(unsigned long hProv, DWORD len, unsigned char* buf);
void __cdecl ErrorCode_FormatLastError(int code);
extern void* g_reserve;           // 0x0126dedc
extern unsigned long g_hProv;     // 0x0126dee0

// FUNCTION: 004878c0
void Mem_AllocRandomPadding() {
    int r;
    g_reserve = VirtualAlloc(0, 0x100000, 0x3000, 4);
    if (!CryptGenRandom(g_hProv, 4, (unsigned char*)&r)) ErrorCode_FormatLastError(0);
    if (r <= 0) r = -r;
    VirtualAlloc(0, (SIZE_T)(((double)r / 2147483647.0) * 1048576.0), 0x2000, 4);
    int n = (int)(((double)r / 2147483647.0) * 20.0);
    if (n > 0) {
        int i = n;
        do {
            VirtualAlloc(0, 0x100000, 0x2000, 4);
        } while (--i);
    }
}
