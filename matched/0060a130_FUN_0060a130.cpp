// STATUS: MATCH (automatch: twin of 004663d0)
// DOES: [Core] Returns the value that the running thread keeps in a fixed thread storage slot (TlsGetValue).
extern unsigned long g_tlsIndex;
__declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);

// FUNCTION: 0060a130
void* FUN_0060a130(void)
{
    return TlsGetValue(g_tlsIndex);
}
