// STATUS: MATCH
// DOES: [Audio] Creates a stream object from the sound pool, initializes and registers it and returns it; on failure it is taken down again and an error code is returned.
// NOTE: same shape as the matched 009ddbe0.
// FLAGS: /O2 /Gy
// COMPILER: 1310

namespace AK {
namespace MemoryMgr {
    void* Malloc(unsigned long size, long poolId);
    int Free(long poolId, void* p); int Free2(void* p, long poolId);
}
}

extern long g_poolId; // 0x0110c818

struct StreamFailHook {
    virtual void v0();
    virtual void v4();
    virtual void Log(int a); // +0x8
};
extern StreamFailHook* g_failLogger; // 0x0195b450

struct SinkVoiceBase {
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

struct StreamObjSub8 {
    virtual void s0();
    virtual void s4();
    virtual void s8();
    virtual void sc();
    virtual void s10(int f); // +0x10
};

struct __declspec(novtable) StreamObjSub98 {
    virtual void t0() = 0;
};

struct StreamObjBase : public SinkVoiceBase, public StreamObjSub8 {
    char pad[0x98 - 0x0c];

    StreamObjBase(); // 0x9dbc40
    void Term(); // 0x9db090
};

struct StreamObjVariant : public StreamObjBase, public StreamObjSub98 {
    char pad2[0xc8 - 0x9c];

    StreamObjVariant() : StreamObjBase() {}
    virtual void t0();
};

inline void* operator new(unsigned int, void* p) { return p; }

inline void* operator new(unsigned int n, long pool) { return AK::MemoryMgr::Malloc(n, pool); }
struct StreamOwner {
    int Register(StreamObjSub8* s); // 0x9dd3d0
    int Create(int a, int b, StreamObjBase** out);
};

// FUNCTION: 009da5e0
int StreamOwner::Create(int a, int b, StreamObjBase** out) {
    *out = 0;
    int res;
    bool ok = false;
    StreamObjBase* obj = new (g_poolId) StreamObjVariant();
    if (obj) {
        res = obj->Init(this, a, b);
        if (res == 1)
            res = Register(static_cast<StreamObjSub8*>(obj));
        if (res == 1) {
            ok = true;
        } else {
            obj->Term();
            static_cast<StreamObjSub8*>(obj)->s10(1);
            AK::MemoryMgr::Free(g_poolId, obj);
        }
    } else {
        res = 0x34;
        g_failLogger->Log(a);
    }
    if (ok)
        *out = obj;
    return res;
}
