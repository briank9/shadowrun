// STATUS: 57.1% m_4 select keeps zero in ecx instead of edx; b-register swap unresolved
// FUNCTION: 008454d0
struct Src { char pad_0[4]; void* m_4; };
struct Gl { char pad_0[0x30]; double d_30; };
extern Gl* g_gl_8454d0;
struct S {
    void* f_0;
    void* f_4;
    double f_8;
    S* FUN_008454d0(void* a, Src* b);
};
S* S::FUN_008454d0(void* a, Src* b)
{
    void* r = 0;
    f_4 = r;
    f_0 = a;
    if (b)
        r = b->m_4;
    f_4 = r;
    f_8 = g_gl_8454d0->d_30;
    return this;
}
