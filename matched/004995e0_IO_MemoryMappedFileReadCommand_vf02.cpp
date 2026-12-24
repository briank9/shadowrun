// STATUS: MATCH
// DOES: [Loading] Gets the memory for a piece of a package just before it is read.
// NAME: IO::MemoryMappedFileReadCommand::Begin
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void*, unsigned long, unsigned long, unsigned long);

int Stub_ReturnZero_004811c0(const wchar_t* fmt, ...);
extern unsigned int g_committedBytes;

struct ScopedLock {
    _CRITICAL_SECTION* cs;
    ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Block {
    unsigned int flags;
    int pad[9];
    void* Base() const { return (void*)(flags & 0xffff0000); }
};

struct Buckets {
    int pad0;
    int count;             // +0x04
    int pad8[2];
    Block* blocks;         // +0x10
    int pad14[3];
    const wchar_t* name;   // +0x20
    int pad24[2];
    _CRITICAL_SECTION cs;  // +0x2c
};

namespace IO {
struct ReadCommand {
    virtual void* Destroy(unsigned int flags);
    virtual int vf01();
    virtual int vf02();
    virtual int vf03();
    int pad4;
    unsigned int offset;   // +0x08
    int pad[4];
    volatile long flags;   // +0x1c
    Buckets* owner;        // +0x20
};
struct MemoryMappedFileReadCommand : ReadCommand {
    virtual int vf02();
};

// FUNCTION: 004995e0
int MemoryMappedFileReadCommand::vf02()
{
    int r = ReadCommand::vf02();
    if (r) {
        Buckets* o = owner;
        ScopedLock lock(&o->cs);
        unsigned int idx = offset / 0x50000;
        unsigned int f = o->blocks[idx].flags;
        o->count++;
        Block* b = &o->blocks[idx];
        void* base = (void*)(b->flags & 0xffff0000);
        if (VirtualAlloc(base, 0x50000, 0x1000, 4) != (void*)(b->flags & 0xffff0000)) {
            const wchar_t* n = o->name;
            if (Stub_ReturnZero_004811c0(L"Unable to commit Block for %s!", n))
                __debugbreak();
        }
        g_committedBytes += 0x50000;
        b->flags = (f & ~0x4000u) | 0x8000;
    }
    return r;
}
}
