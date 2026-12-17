// STATUS: MATCH (automatch: twin of 00a49e50)
// FUNCTION: 00487fe0
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long index, void* value);
extern "C" unsigned long g_dat_0195b754;

void FUN_00487fe0()
{
    TlsSetValue(g_dat_0195b754, (void*)0);
}
