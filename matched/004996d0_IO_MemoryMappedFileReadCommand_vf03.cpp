// STATUS: MATCH
// DOES: [Loading] Reports to the package that a piece has been read.
// NAME: IO::MemoryMappedFileReadCommand::Finish
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* dst, long xchg, long cmp);

struct ScopedLock {
    _CRITICAL_SECTION* cs;
    ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};

namespace IO {
struct ReadCommand;
}
struct Buckets {
    int pad[11];
    _CRITICAL_SECTION cs;   // +0x2c
    void RemoveItem(IO::ReadCommand* item);
};

namespace IO {
struct ReadCommand {
    virtual void* Destroy(unsigned int flags);
    virtual int vf01();
    virtual void vf02();
    virtual int vf03();
    int pad[6];
    volatile long flags;   // +0x1c
    Buckets* owner;        // +0x20
};
struct MemoryMappedFileReadCommand : ReadCommand {
    virtual int vf03();
};

// FUNCTION: 004996d0
int MemoryMappedFileReadCommand::vf03()
{
    int r = ReadCommand::vf03();
    Buckets* o = owner;
    ScopedLock lock(&o->cs);
    o->RemoveItem(this);
    long old = flags;
    long cur, nw;
    do {
        cur = old;
        nw = ((cur - 1) & 0xffff) | (cur & 0xfffe0000) | 0x60000;
        old = InterlockedCompareExchange(&flags, nw, cur);
    } while (old != cur);
    unsigned c = nw & 0xffff;
    if (c == 0)
        Destroy(1);
    return r;
}
}
