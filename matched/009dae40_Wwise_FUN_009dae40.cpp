// STATUS: 18.5% Wwise virtual forwarder (vslot 7, +0x1c). Original: ecx=field, eax=global, 'call dword ptr [edx+0x1c]' (memory call); cl14 gives mov edx,[ecx]; mov eax,[edx+0x1c]; call eax. Dead end (Wwise call form).
// FUNCTION: 009dae40
struct Target {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual int Call(int a, int b);   // slot 7 (+0x1c)
};
extern Target* g_target;   // [0x195b450]
struct Fwd {
    char pad_0[0x70];
    int field_70;
    int Run(int a);
};
int Fwd::Run(int a)
{
    int f = field_70;
    return g_target->Call(f, a);
}
