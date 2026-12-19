// STATUS: 42.9% ebx/edi swap + push ebx/edi shrink-wrap diff (198B vs 197B)
// COMPILER: 1310
// FLAGS: /O2 /G7 /Ob2 /GR- /EHs-c-

namespace AK {
namespace MemoryMgr {
    void* Malloc(long poolId, unsigned long size);
    int Free(long poolId, void* p);
}
}

extern long g_poolId; // 0x0110c818

struct FailLogger {
    virtual void v0();
    virtual void v4();
    virtual void Log(int a); // +0x8
};
extern FailLogger* g_failLogger; // 0x0195b450

struct Base0 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual int Init(void* owner, int a, int b); // +0x2c
    int pad0;
};

struct Sub1 {
    virtual void s0();
    virtual void s4();
    virtual void s8();
    virtual void sc();
    virtual void s10(int f); // +0x10
};

struct __declspec(novtable) Sub2 {
    virtual void t0() = 0;
};

struct Base : public Base0, public Sub1 {
    char pad[0x98 - 0x0c];

    Base(); // 0x9dbc40
    void Term(); // 0x9db090
};

struct Concrete : public Base, public Sub2 {
    char pad2[0xc8 - 0x9c];

    Concrete() : Base() {}
    virtual void t0();
};

inline void* operator new(unsigned int, void* p) { return p; }

struct Owner {
    int Register(Sub1* s); // 0x9dd3d0
    int Create(int a, int b, Base** out);
};

// FUNCTION: 009da5e0
int Owner::Create(int a, int b, Base** out) {
    *out = 0;
    int res;
    void* mem = AK::MemoryMgr::Malloc(g_poolId, sizeof(Concrete));
    if (mem) {
        Base* obj = new (mem) Concrete();
        res = obj->Init(this, a, b);
        if (res == 1) {
            res = Register(static_cast<Sub1*>(obj));
            if (res == 1) {
                *out = obj;
                return res;
            }
        }
        obj->Term();
        static_cast<Sub1*>(obj)->s10(1);
        AK::MemoryMgr::Free(g_poolId, obj);
    } else {
        res = 0x34;
        g_failLogger->Log(a);
    }
    return res;
}
