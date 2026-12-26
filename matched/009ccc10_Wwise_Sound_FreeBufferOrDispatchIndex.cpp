// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gives back the sound buffer that the voice has fetched: its own joined buffer is freed, any other goes back to the last processing step.
// NAME: Wwise::Voice_ReleaseBuffer
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
namespace AK { namespace MemoryMgr { int __cdecl Free(int pool, void* p); } }
extern int g_poolId;
struct Target {
    virtual void v0();
    virtual void v1();
    virtual int Dispatch(int p);
};
struct Slot {
    int f0, f4, f8, fc;
    Target* target;
    int f14;
};
struct Sound {
    char pad_0[0xc];
    Slot slots[2];
    char pad_3c[6];
    unsigned short idx;
    void* buf;
    // FUNCTION: 009ccc10
    int FreeOrDispatch(int p);
};
int Sound::FreeOrDispatch(int p) {
    if (p == 0) {
        return 0x1f;
    }
    int res = 1;
    if (buf != 0) {
        AK::MemoryMgr::Free(g_poolId, buf);
        buf = 0;
        return 1;
    }
    Slot* s = &slots[idx];
    _ReadWriteBarrier();
    if (s != 0) {
        res = s->target->Dispatch(p);
    }
    return res;
}
