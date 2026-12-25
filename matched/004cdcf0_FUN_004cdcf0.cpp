// STATUS: MATCH (automatch: twin of 004663d0)
// DOES: [Core] Returns the value that the running thread keeps in a fixed thread storage slot (TlsGetValue).
extern unsigned long g_tlsIndex;
__declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);

// FUNCTION: 004cdcf0
void* FUN_004cdcf0(void)
{
    return TlsGetValue(g_tlsIndex);
}
