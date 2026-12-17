// STATUS: 12.5% (Wwise vcall tail jump; original reads flag via al and jumps through [eax+0xc] - unmatched shape)
struct Sub { virtual void v0(); virtual void v1(); virtual void v2(); virtual int v3(int a); };
struct Obj { int pad_0[2]; Sub* p8; char pad_c[0xc]; char flag18; int FUN_009d2fb0(int a); };

// FUNCTION: 009d2fb0
int Obj::FUN_009d2fb0(int a)
{
    if (flag18) return 0x11;
    return p8->v3(a);
}
