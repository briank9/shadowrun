// STATUS: MATCH
// DOES: [Core] Frees the encryption key and closes the Windows encryption service.
// FUNCTION: 00487630
extern "C" __declspec(dllimport) int __stdcall CryptDestroyKey(unsigned long hKey);
extern "C" __declspec(dllimport) int __stdcall CryptReleaseContext(unsigned long hProv, unsigned long flags);
extern unsigned long g_126dee0;
extern unsigned long g_126dee4;
void __cdecl Crypto_ReleaseKeyAndContext(void) {
    CryptDestroyKey(g_126dee4);
    CryptReleaseContext(g_126dee0, 0);
}
