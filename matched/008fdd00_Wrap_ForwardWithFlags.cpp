// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
extern int g_DAT_01102150;
struct FwdObj {
    void __thiscall Wrap_ForwardWithLookup(unsigned a, int* b, unsigned c, int d, int e, float f);
    void __thiscall Wrap_ForwardWithFlags(unsigned p1, unsigned p2, float p3);
};

// FUNCTION: 008fdd00
void FwdObj::Wrap_ForwardWithFlags(unsigned p1, unsigned p2, float p3) {
    Wrap_ForwardWithLookup(p1, &g_DAT_01102150, p2, 1, 1, p3);
}
