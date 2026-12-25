// STATUS: MATCH
// DOES: [Files] Sets up the thread slot that holds the file request queue of each thread.
// Cdecl: fills the 16-byte block at 0x01268df0 via Mem_FillSentinelPattern, then stores TlsAlloc() (imported,
// stdcall, no args) in the global TLS index at 0x01268e00.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern char g_sentinelBlock;     // 0x01268df0
extern unsigned long g_tlsIndex; // 0x01268e00

void Mem_FillSentinelPattern(void* p, int n);
extern "C" __declspec(dllimport) unsigned long __stdcall TlsAlloc();

// FUNCTION: 0047af70
void Tls_InitIndexAndLock() {
  Mem_FillSentinelPattern(&g_sentinelBlock, 0x10);
  g_tlsIndex = TlsAlloc();
}
