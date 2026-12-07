// STATUS: MATCH
extern unsigned long g_tlsIndex;
__declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);

// FUNCTION: 0047af90
void* w_TlsGetValue(void)
{
    return TlsGetValue(g_tlsIndex);
}
