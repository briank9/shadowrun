// STATUS: 18.0% improved from 7.2% (COM Release pair around 8-arg helper; 3 variants tested)
// FUNCTION: 00bd0cf0
struct IUnk {
    virtual void v0(); virtual void v1(); virtual unsigned long __stdcall Release();
};
typedef void (__stdcall *F18)(void* self, int a, int b, IUnk** out);
extern void __stdcall Havok_Imp_bd8280(IUnk* u1, int z1, int e, IUnk* u2, int z2, int d, int m1, int z3);
void Fn_00bd0cf0(void* o1, int a, int b, int c, void* o2, int d, int e) {
    IUnk* u1;
    IUnk* u2;
    ((F18)((void**)*(void**)o1)[18])(o1, a, b, &u1);
    ((F18)((void**)*(void**)o2)[18])(o2, a, b, &u2);
    Havok_Imp_bd8280(u1, 0, c, u2, 0, d, -1, 0);
    u1->Release();
    u2->Release();
}
