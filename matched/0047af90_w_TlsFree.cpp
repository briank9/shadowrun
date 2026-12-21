// STATUS: MATCH
extern unsigned long g_tlsIndex;
__declspec(dllimport) void* __stdcall TlsFree(unsigned long index);

// FUNCTION: 0047af90
void* w_TlsFree(void)
{
    return TlsFree(g_tlsIndex);
}
