// STATUS: 23.8% logic/layout/calls right; original has no EH state-0 store at entry (LTCG nothrow inference on list clear) and keeps the loop offset in ebp / this in edi, plus `mov ecx,eax; and ecx,0x3fff` instead of test (LTCG-inlined helper)
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) int __stdcall VirtualFree(void* addr, unsigned long size, unsigned long type);
extern int g_committedBytes;   // 0x1277930

// std::list<V, GameAlloc<V> > (clear() stayed out of line: 0x498670)
struct List {
    int alloc;          // +0x0
    void* head;         // +0x4
    unsigned size;      // +0x8
    void clear() throw();
    ~List() {
        clear();
        Mem_FreeOrRelease(head, DAT_011e86d8);
        head = 0;
    }
};

struct Chunk {
    volatile unsigned v;  // +0x0
    int pad[9];
};

struct MappedFile {
    int pad_0;
    int committed;      // +0x4
    int pad_8[2];
    Chunk* chunks;      // +0x10
};

__forceinline unsigned DecRef(Chunk* c)
{
    unsigned n = c->v - 1;
    c->v = n;
    return n & 0x3fff;
}

// inlined copy of HeapBlock::SetBlockState (0x497fc0) for state 0
__forceinline unsigned SetBlockState(Chunk* c, unsigned state, MappedFile* owner)
{
    unsigned old = c->v;
    if (state == 0) {
        owner->committed--;
        VirtualFree((void*)(c->v & 0xffff0000), 0x50000, 0x4000);
        g_committedBytes -= 0x50000;
    }
    c->v = (old & 0xffff3fff) | state;
    return state;
}

namespace IO {
struct ReadCommand {
    int pad_4;
    unsigned offset;    // +0x8
    unsigned length;    // +0xc
    int pad_10[4];
    virtual ~ReadCommand();
};

struct MemoryMappedFileReadCommand : ReadCommand {
    MappedFile* owner;  // +0x20
    List list;          // +0x24
    virtual ~MemoryMappedFileReadCommand();
};

// FUNCTION: 00499790
MemoryMappedFileReadCommand::~MemoryMappedFileReadCommand()
{
    unsigned i0 = offset / 0x50000;
    unsigned i1 = (length - 1 + offset) / 0x50000;
    MappedFile* f = owner;
    for (unsigned i = i0; i <= i1; ++i) {
        Chunk* c = &f->chunks[i];
        if (DecRef(c) == 0)
            SetBlockState(c, 0, f);
    }
}
}
