// STATUS: MATCH
// NAME: IO::Stream::WriteLineWide
// DOES: [Files] Writes a wide text and a line break to a stream.
// Thiscall member taking an int pointer: reads *p, calls an imported cdecl helper (x, 0x7fffffff), then two virtual
// calls on this (slot 7) with (x, 2*ret) and (&global, 4).
extern "C" __declspec(dllimport) int __cdecl Import_48fd60(int, int);
extern int g_48fd60_str;
struct Ctx48 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Call7(int a, int b);
    void Run(int* p, int unused);
};
// FUNCTION: 0048fd60
void Ctx48::Run(int* p, int unused)
{
    int x = *p;
    int r = Import_48fd60(x, 0x7fffffff);
    Call7(*p, r + r);
    Call7((int)&g_48fd60_str, 4);
}
