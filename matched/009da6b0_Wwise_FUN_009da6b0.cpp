// STATUS: 75.4% this/r swap ebx<->ebp, null block before ok block, r=0x34 not hoisted before Error call; out reload needs volatile param access
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern int g_DefaultPoolId;
void* operator new(unsigned int size, int pool);
namespace AK { namespace MemoryMgr { int Free(long pool, void* p); } }
void Ak_Report(int code);
struct Monitor_dc {
    virtual void v0(); virtual void v1();
    virtual void Error(int id);
};
extern Monitor_dc* g_monitor;
struct Owner_dc;
struct B_dc {
    int b4;
    B_dc();
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int Init(Owner_dc* o, int a, int b, int c, int d);
    void Term();
};
struct __declspec(novtable) I1_dc {
    int d[0x23];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Release(int f);
};
struct __declspec(novtable) I2_dc {
    int d[15];
    virtual void v0();
};
struct T_dc : B_dc, I1_dc, I2_dc {
    virtual void v0();
};
struct Owner_dc {
    char pad_0[0x64];
    int f64;
    char pad_68[0xc];
    int f74;
    int Add(I1_dc* p);
    int Create(int a, int b, int c, T_dc** out);
};
// FUNCTION: 009da6b0
int Owner_dc::Create(int a, int b, int c, T_dc** out)
{
    *out = 0;
    if (f74 == -1) {
        Ak_Report(0x3f2);
        return 2;
    }
    int r;
    T_dc* p = new (g_DefaultPoolId) T_dc();
    if (p) {
        r = p->Init(this, a, b, c, f64);
        if (r == 1) {
            r = Add(p);
        }
        if (r != 1) {
            p->Term();
            ((I1_dc*)p)->Release(1);
            AK::MemoryMgr::Free(g_DefaultPoolId, p);
            *(*(T_dc** volatile*)&out) = 0;
        } else {
            *(*(T_dc** volatile*)&out) = p;
        }
    } else {
        g_monitor->Error(a);
        r = 0x34;
        *(*(T_dc** volatile*)&out) = 0;
    }
    return r;
}
