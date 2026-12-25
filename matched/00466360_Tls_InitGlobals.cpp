// STATUS: MATCH
// DOES: [Memory] Sets up the memory system: creates the main heap and gets the thread slot that holds the heap of each thread.
// Creates a pool object (cdecl, 2 args, address of the global then 0) and stores it; then TlsAlloc() via IAT.
extern "C" __declspec(dllimport) unsigned long __stdcall TlsAlloc();
void* Alloc_Create0x220Object(void* where, int zero);
extern int g_poolObj;                                  // DAT_011e86d4
extern unsigned long g_tlsIndex;                       // DAT_011e86d0
extern int g_poolStorage;                              // DAT_011e86dc
// FUNCTION: 00466360
void Tls_InitGlobals() {
    g_poolObj = (int)Alloc_Create0x220Object(&g_poolStorage, 0);
    g_tlsIndex = TlsAlloc();
}
