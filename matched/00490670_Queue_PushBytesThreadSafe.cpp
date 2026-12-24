// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Debug] Adds data to a page of the background writer; tells when the page is full or closed.
// NAME: SpoolerPage::Append
// FILLER: J_ and the equal-armed barrier branch at the top of the Leave loop emit no code; they only keep old and current apart and place the copy of the counter after the push.
// FUNCTION: 00490670
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* dest, long exchange, long comparand);
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned dstSize, const void* src, unsigned count);

template<class T> __forceinline T J_(T x) { return x ? x : x; }
static __forceinline bool Enter(volatile long* p, long& mine)
{
    long cur = *p;
    long old;
    do {
        if (cur < 0) return false;
        old = J_(cur); // FILLER: see the header
        mine = cur + 1;
        cur = InterlockedCompareExchange(p, mine, J_(cur)); // FILLER: see the header
    } while (old != cur);
    return true;
}

static __forceinline void Leave(volatile long* p, long& mine)
{ long old; do { if ((int)(mine) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); old = mine;  mine = InterlockedCompareExchange(p, mine - 1, mine); } while (old != mine); }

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

int ByteQueue::PushBytes(const void* src, unsigned n)
{
    
    long mine;
    if (!Enter(&refs, mine)) return 1;
    long u = used;
    long old;
    do {
        old = u;
        if (u + n > 0xfff4) return Close(&refs, mine) + 1;
        u = InterlockedCompareExchange(&used, u + n, old);
    } while (old != u);
    memcpy_s(data + u, n, src, n);
    Leave(&refs, mine);
    return 0;
}
