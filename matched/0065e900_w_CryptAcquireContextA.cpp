// STATUS: MATCH
// NAME: Netlib_RandomSource_Open
// DOES: [Network] Opens the random number source of Windows and remembers it as the one of the network library (0x153df08).
// FUNCTION: 0065e900
extern "C" __declspec(dllimport) int __stdcall CryptAcquireContextA(unsigned long* phProv, const char* szContainer, const char* szProvider, unsigned long dwProvType, unsigned long dwFlags);

struct CryptHolder {
    unsigned long hProv;
    CryptHolder* w_CryptAcquireContextA();
};

extern CryptHolder* g_cryptHolder;

CryptHolder* CryptHolder::w_CryptAcquireContextA() {
    CryptAcquireContextA(&hProv, 0, 0, 1, 0xf0000000);
    g_cryptHolder = this;
    return this;
}
