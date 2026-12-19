// STATUS: 0.0% not compiled: cl 13.10 (VS .NET 2003 toolkit) is not installed on this PC; VS2005 build of the same source = 44.6% (structure right, success block placement + Wwise call [reg+N] forms differ)
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern int g_DefaultPoolId;                           // 0x0110c818
void* operator new(unsigned int size, int pool);      // 0x009c7590
namespace AK { namespace MemoryMgr { int Free(long pool, void* p); } } // 0x009d9150
void Ak_Report(int code);                             // 0x00bd8250
struct Monitor {
    virtual void v0(); virtual void v1();
    virtual void Error(int id);                       // +0x8
};
extern Monitor* g_monitor;                            // 0x0195b450
struct Owner;
struct B {
    int b4;
    B();                                              // 0x009dc170
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int Init(Owner* o, int a, int b, int c, int d);  // +0x30
    void Term();                                      // 0x009db830
};
struct __declspec(novtable) I1 {
    int d[0x23];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Release(int f);                      // +0x10
};
struct __declspec(novtable) I2 {
    int d[15];
    virtual void v0();
};
struct T : B, I1, I2 {
    virtual void v0();
};
struct Owner {
    char pad_0[0x64];
    int f64;
    char pad_68[0xc];
    int f74;
    int Add(I1* p);                                   // 0x009dd3d0
    int Create(int a, int b, int c, T** out);
};
// FUNCTION: 009da6b0
int Owner::Create(int a, int b, int c, T** out)
{
    *out = 0;
    if (f74 == -1) {
        Ak_Report(0x3f2);
        return 2;
    }
    int r;
    T* p = new (g_DefaultPoolId) T();
    if (p) {
        r = p->Init(this, a, b, c, f64);
        if (r == 1) {
            r = Add(p);
            if (r == 1) {
                *out = p;
                return r;
            }
        }
        p->Term();
        ((I1*)p)->Release(1);
        AK::MemoryMgr::Free(g_DefaultPoolId, p);
    } else {
        g_monitor->Error(a);
        r = 0x34;
    }
    *out = 0;
    return r;
}
