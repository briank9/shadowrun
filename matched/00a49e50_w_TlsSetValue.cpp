// STATUS: MATCH
// DOES: [Memory] Sets the thread's pointer to its memory object to zero.
// NAME: hkThreadMemory_ClearSlot
// FUNCTION: 0x00a49e50
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long index, void* value);
extern "C" unsigned long g_dat_0195b754;

void w_TlsSetValue()
{
    TlsSetValue(g_dat_0195b754, (void*)0);
}
