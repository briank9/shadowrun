// STATUS: MATCH
// DOES: [Core] Opens the encryption service of Windows and loads the public key for checking files.
// NAME: Crypto_Init
typedef unsigned long ULONG_PTR;
extern "C" __declspec(dllimport) int __stdcall CryptAcquireContextA(ULONG_PTR* ph, const char* c, const char* p, unsigned long t, unsigned long f);
extern "C" __declspec(dllimport) int __stdcall CryptImportKey(ULONG_PTR h, const unsigned char* d, unsigned long n, ULONG_PTR k, unsigned long f, ULONG_PTR* out);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();
void __cdecl ErrorCode_FormatLastError(int code);
void __cdecl Mem_AllocRandomPadding();
extern ULONG_PTR g_hProv;
extern ULONG_PTR g_hKey;
extern unsigned char g_keyBlob[];
extern unsigned long g_keyBlobLen;
// FUNCTION: 004879f0
void Crypto_InitKeyContainer() {
    if (!CryptAcquireContextA(&g_hProv, "Container", 0, 1, 0)) {
        if (GetLastError() == 0x80090016) {
            if (!CryptAcquireContextA(&g_hProv, "Container", 0, 1, 8)) {
                if (!CryptAcquireContextA(&g_hProv, "Container", 0, 1, 0x20)) {
                    if (GetLastError() == 0x80090016)
                        CryptAcquireContextA(&g_hProv, "Container", 0, 1, 0x28);
                }
            }
        }
    }
    if (g_hProv == 0) ErrorCode_FormatLastError(2);
    Mem_AllocRandomPadding();
    if (!CryptImportKey(g_hProv, g_keyBlob, g_keyBlobLen, 0, 0, &g_hKey))
        ErrorCode_FormatLastError(1);
}
