// STATUS: MATCH
// DOES: [Core] Closes the Windows encryption service and frees the store of random bytes.
extern unsigned long g_cryptProv;
extern int g_memBlockPtr;
extern int g_memBlockSize;
extern unsigned long g_fatalValue;

extern "C" __declspec(dllimport) int __stdcall CryptReleaseContext(unsigned long hProv, unsigned long flags);
void __stdcall Mem_FreeOrRelease(int p, int size);

// FUNCTION: 00488070
void Crypto_ReleaseContext(void)
{
    CryptReleaseContext(g_cryptProv, 0);
    Mem_FreeOrRelease(g_memBlockPtr, g_memBlockSize);
    g_memBlockPtr = 0;
    g_fatalValue = 0xffffffff;
}
