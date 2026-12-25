// STATUS: MATCH
// NAME: IO::LoadCommand::LoadCommand
// DOES: [Files] Creates the command that loads a file and counts it.
__declspec(dllimport) void __stdcall Imp_47add0(void* p);
// the global passed to the import is at 0x127792c
extern char g_cs_47add0[];
struct Cls47add0 {
    virtual void v0();
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    Cls47add0(int a1, int a2, int a3);
};
// FUNCTION: 0047add0 ??0Cls47add0@@QAE@HHH@Z
Cls47add0::Cls47add0(int a1, int a2, int a3) : f8(a1)
{
    fc = a2;
    f10 = a3;
    f14 = 0;
    f18 = 0;
    f4 = 1;
    Imp_47add0(g_cs_47add0);
}
