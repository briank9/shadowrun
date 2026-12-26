// STATUS: MATCH
// Wwise::Obj_ResetAndForwardVtbl
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Frees the output buffer of the effect step, clears its description and passes the call on to the step before it.
// NAME: Wwise::FxNode_ReleaseBuffer

extern int g_poolId;

namespace AK {
namespace MemoryMgr {
int __cdecl Free(int poolId, void* p);
}
}

struct Target {
    virtual void v0();
    virtual void v1();
    virtual void vf8();
};

struct Obj {
    int pad0[2];
    Target* target;
    int pad1[4];
    void* buf;
    short pad2;
    short w22;
    short w24;
    short w26;
    int f28;
    int f2c;
    float f30;
    int f34;
    int f38;

    void ResetAndForward();
};

// FUNCTION: 009d2f60
void Obj::ResetAndForward() {
    if (buf) {
        AK::MemoryMgr::Free(g_poolId, buf);
        buf = 0;
        w22 = 0;
        w24 = 0;
        w26 = 0;
        f28 = 0;
        f2c = -1;
        f30 = 1.0f;
        f34 = -1;
        f38 = 1;
    }
    target->vf8();
}
