// STATUS: 77.4% func-ptr/old regs swapped (ebx/edi) and Leave copies its by-value arg (mov eax,esi) instead of reusing esi
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* dest, long exchange, long comparand);
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned dstSize, const void* src, unsigned count);

static __forceinline bool Enter(volatile long* p, long& mine)
{
    long cur = *p;
    long old;
    do {
        if (cur < 0) return false;
        old = cur;
        mine = cur + 1;
        cur = InterlockedCompareExchange(p, mine, old);
    } while (old != cur);
    return true;
}

static __forceinline void Leave(volatile long* p, long mine)
{
    long old;
    do {
        old = mine;
        mine = InterlockedCompareExchange(p, mine - 1, old);
    } while (old != mine);
}

static __forceinline bool Close(volatile long* p, long& mine)
{
    long old;
    do {
        old = mine;
        long nv = mine - 1;
        if (mine >= 0) nv = mine + 0x7fffffff;
        mine = InterlockedCompareExchange(p, nv, old);
    } while (old != mine);
    return mine >= 0;
}

struct ByteQueue {
    volatile long used;      // +0x0
    volatile long refs;      // +0x4
    int pad_8;
    char data[1];            // +0xc
    int PushBytes(const void* src, unsigned n);
};

// FUNCTION: 00490670 ?PushBytes@ByteQueue@@QAEHPBXI@Z
int ByteQueue::PushBytes(const void* src, unsigned n)
{
    long mine;
    if (!Enter(&refs, mine)) return 1;
    long u = used;
    long old;
    do {
        if (u + n > 0xfff4) {
            return Close(&refs, mine) + 1;
        }
        old = u;
        u = InterlockedCompareExchange(&used, u + n, old);
    } while (old != u);
    memcpy_s(data + u, n, src, n);
    Leave(&refs, mine);
    return 0;
}
