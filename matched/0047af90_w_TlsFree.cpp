// STATUS: MATCH
// DOES: [Files] Gives the thread slot of the file request queues back.
extern unsigned long g_tlsIndex;
__declspec(dllimport) void* __stdcall TlsFree(unsigned long index);

// FUNCTION: 0047af90
void* w_TlsFree(void)
{
    return TlsFree(g_tlsIndex);
}
