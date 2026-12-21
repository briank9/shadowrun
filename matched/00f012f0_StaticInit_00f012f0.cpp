// STATUS: MATCH (automatch: twin of 004663d0)
extern unsigned long g_tlsIndex;
__declspec(dllimport) void* __stdcall TlsFree(unsigned long index);

// FUNCTION: 00f012f0
void* StaticInit_00f012f0(void)
{
    return TlsFree(g_tlsIndex);
}
