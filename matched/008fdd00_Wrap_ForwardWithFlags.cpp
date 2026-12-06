// STATUS: 82.9% stdcall forwarder with float 6th arg; p1 is loaded into ecx after the float placeholder push, original keeps it in edx (register choice)
extern int g_DAT_01102150;
void __stdcall Wrap_ForwardWithLookup(unsigned a, int* b, unsigned c, int d, int e, float f);

// FUNCTION: 008fdd00
void __stdcall Wrap_ForwardWithFlags(unsigned p1, unsigned p2, float p3) {
    Wrap_ForwardWithLookup(p1, &g_DAT_01102150, p2, 1, 1, p3);
}
