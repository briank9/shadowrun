// STATUS: MATCH (automatch: twin of 004663d0)
extern unsigned long g_tlsIndex;
__declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);

// FUNCTION: 0060a130
void* FUN_0060a130(void)
{
    return TlsGetValue(g_tlsIndex);
}
