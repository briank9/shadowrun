// STATUS: MATCH (100.0% byte-identical, 76 bytes)
// DOES: [App] Asks Windows for the data of a window; logs the error and returns false if that fails.
// FUNCTION: 0x006732c0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" __declspec(dllimport) void __stdcall Unlisted_ImpA(int h, int v);
extern "C" __declspec(dllimport) int __stdcall Unlisted_ImpB(int h, unsigned int* buf);
extern "C" __declspec(dllimport) unsigned int __stdcall Unlisted_ImpC();
void __cdecl Unlisted_Report(unsigned int err);

// FUNCTION: 006732c0 ?Unlisted_6732c0@@YA_NHH@Z
bool Unlisted_6732c0(int h, int flag) {
    unsigned int buf[15];
    if (flag == -1) Unlisted_ImpA(h, -20);
    buf[0] = 0x3c;
    if (!Unlisted_ImpB(h, buf)) {
        Unlisted_Report(Unlisted_ImpC());
        return false;
    }
    return true;
}
