// STATUS: MATCH
// NAME: Crypto_FillRandom
// DOES: [Core] Fills memory with secure random bytes from Windows.
extern "C" __declspec(dllimport) int __stdcall Import3(void* g, int a, int b);
extern void* g_unlisted4746_h;

// FUNCTION: 00487ff0
int FUN_00487ff0(int a, int b) {
    return Import3(g_unlisted4746_h, a, b);
}
