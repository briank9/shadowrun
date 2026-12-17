// STATUS: 30.6% Havok member: x87 timer + helper/virtual/global update; ordering of stores and call args still differs
// FLAGS: /O2 /Gy /EHsc
// Havok member (this = ecx, args a1 (ebx), a2 (edi), a3 (esi), ret 0xc): sets a3's float timer and self-pointer,
// picks a table entry from a2 by a1's flag, calls a cdecl helper and a virtual on a1->c, then a global update,
// and finally this->Other(a1, a3) when the timer differs from a constant.
extern const float g_fOne;                                      // [0x00f2a7a4]
extern const double g_dK;                                       // [0x00fe9238]
struct Obj0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(int p14, int p18, void* a2, void* a3);
};
struct A1 { char pad0[0xc]; Obj0* c; signed char flag; char pad1[3]; int p14; int p18; };
struct A2 { char* table; char pad0[0xc]; unsigned char b10; char pad1[0x1f]; char* sub; };
struct A3 { void** self; char pad0[0xc]; char inl[0x3030 - 0x10]; float tim; int zero; };
struct Mgr { char pad0[4]; int p4; int p8; char pad1[0xc]; int p14; char pad2[0x10]; int p28; };
extern Mgr* g_mgr;                                              // [0x0195b8e4]
void __cdecl Helper(A1* x, A2* y, A3* z, void* w);             // 0x00b18550
struct Host {
    void Other(A1* a, A3* b);                                    // 0x00b19fb0, ret 8
    void Run(A1* a1, A2* a2, A3* a3);
};
// FUNCTION: 00b1b360
void Host::Run(A1* a1, A2* a2, A3* a3)
{
    a3->tim = g_fOne;
    a3->zero = 0;
    a3->self = (void**)&a3->inl;
    int idx = a1->flag;
    a2->sub = a2->table + 0x1b00 + idx * 60;
    a2->b10 = (unsigned char)a2->sub[0x10];
    Helper(a1, a2, a3, a1->c);
    Mgr* m = g_mgr;
    if (m->p8 <= m->p14 + m->p28)
        m->p4 = 1;
    if (m->p4 != 1) {
        if (a3->self != (void**)&a3->inl) {
            a1->c->v5(a1->p14, a1->p18, a2, a3);
        }
    }
    if (!(a3->tim == g_dK))
        Other(a1, a3);
}
