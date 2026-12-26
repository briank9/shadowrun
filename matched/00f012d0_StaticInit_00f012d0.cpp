// STATUS: MATCH (automatch: twin of 004663d0)
// DOES: [Startup] Clean-up at the end of the program: gives back the thread storage slot whose number is at 0195b754, for the Havok memory of the thread.
// NAME: ThreadSlot_Cleanup_0195b754
extern unsigned long g_tlsIndex;
__declspec(dllimport) void* __stdcall TlsFree(unsigned long index);

// FUNCTION: 00f012d0
void* StaticInit_00f012d0(void)
{
    return TlsFree(g_tlsIndex);
}
