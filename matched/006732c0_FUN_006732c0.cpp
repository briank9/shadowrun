// STATUS: 80.3% Win32 IAT wrapper (buf[0]=0x3c, bool result): volatile cmp of param gets 80%; reg order of param still differs
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" __declspec(dllimport) void __stdcall Unlisted_ImpA(int h, int v);
extern "C" __declspec(dllimport) int __stdcall Unlisted_ImpB(int h, unsigned int* buf);
extern "C" __declspec(dllimport) unsigned int __stdcall Unlisted_ImpC();
void __cdecl Unlisted_Report(unsigned int err);

// FUNCTION: 006732c0 ?Unlisted_6732c0@@YA_NH@Z
bool Unlisted_6732c0(int h) {
    unsigned int buf[15];
    if (*(volatile int*)&h == -1) Unlisted_ImpA(h, -20);
    int hh = h;
    buf[0] = 0x3c;
    if (!Unlisted_ImpB(hh, buf)) {
        Unlisted_Report(Unlisted_ImpC());
        return false;
    }
    return true;
}
