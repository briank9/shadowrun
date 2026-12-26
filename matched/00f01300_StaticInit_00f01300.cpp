// STATUS: MATCH (automatch: twin of 004663d0)
// DOES: [Startup] Clean-up at the end of the program: gives back the thread storage slot whose number is at 0195b8f8, for the record for time measurements of the physics engine.
// NAME: ThreadSlot_Cleanup_0195b8f8
extern unsigned long g_tlsIndex;
__declspec(dllimport) void* __stdcall TlsFree(unsigned long index);

// FUNCTION: 00f01300
void* StaticInit_00f01300(void)
{
    return TlsFree(g_tlsIndex);
}
