// STATUS: MATCH
extern unsigned long g_tlsIndex;
__declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);

// FUNCTION: 004663d0
void* w_TlsGetValue(void)
{
    return TlsGetValue(g_tlsIndex);
}
