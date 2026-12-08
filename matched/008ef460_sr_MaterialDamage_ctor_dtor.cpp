// STATUS: 96.0% only the 10.0f constant load is scheduled before the vptr store (original: after)
extern void* g_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct FPair {
    float a, b;
    FPair() : a(0.0f), b(0.0f) {}
    void Set(float x, float y) { a = x; b = y; }
};
struct Range;
extern Range g_01277b08;
struct Range {
    int a, b;
    Range() : a(0), b(0) {}
};

struct Buf {
    void* p;
    int n;
    Buf() : p(0), n(0) {}
    ~Buf() { if (p != 0) Mem_FreeOrRelease(p, g_011e86d8); }
};
struct DamageBase {
    DamageBase(int a);
    virtual ~DamageBase() throw();
    int f4;
    int f8;
};
namespace sr {
struct MaterialDamage : ::DamageBase {
    MaterialDamage(int a);
    virtual ~MaterialDamage() throw();
    FPair f0c;          // 0x0c
    FPair f14;          // 0x14
    FPair f1c;          // 0x1c
    float f24;          // 0x24
    float f28;          // 0x28
    Buf a2c;            // 0x2c
    Buf a34;            // 0x34
    Buf a3c;            // 0x3c
    int pad_44;
    Range q[4];         // 0x48
};
}
// FUNCTION: 008ef460
sr::MaterialDamage::MaterialDamage(int a) : ::DamageBase(a)
{
    f0c.Set(10.0f, 10.0f);
    f14.Set(10.0f, 10.0f);
    f1c.Set(0.0f, 0.0f);
    f24 = 0.1f;
    f28 = 0.0f;
    q[0] = g_01277b08;
    q[1] = g_01277b08;
    q[2] = g_01277b08;
    q[3] = g_01277b08;
}
