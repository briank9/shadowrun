// STATUS: MATCH
// NAME: Mem_GetThreadHeap
// DOES: [Memory] Returns the heap the present thread gets its memory from.
extern unsigned long g_tlsIndex;
__declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);

// FUNCTION: 004663d0
void* w_TlsGetValue(void)
{
    return TlsGetValue(g_tlsIndex);
}
