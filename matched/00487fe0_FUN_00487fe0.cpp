// STATUS: MATCH (automatch: twin of 00a49e50)
// NAME: Crypto_CloseContext
// DOES: [Core] Closes the Windows encryption service that delivers secure random numbers.
// FUNCTION: 00487fe0
extern "C" __declspec(dllimport) int __stdcall CryptReleaseContext(unsigned long index, void* value);
extern "C" unsigned long g_dat_0126e4c0;

void FUN_00487fe0()
{
    CryptReleaseContext(g_dat_0126e4c0, (void*)0);
}
