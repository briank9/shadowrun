// STATUS: MATCH (bool-returning: al=1 left at ret)
extern "C" __declspec(dllimport) unsigned long __stdcall FUN_0198b1d0(void);
void __stdcall FUN_00bbb3c2(unsigned long v);
extern bool g_153b370;
// FUNCTION: 00633110
bool F_00633110() { FUN_00bbb3c2(FUN_0198b1d0()); g_153b370 = true; return true; }
