// STATUS: MATCH - 'if (0) AssertFailed()' drops the EH state store, the chunk pointer is taken before the counter step
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Builds the read command for a range of 320 KB chunks of a memory mapped file and takes a reference on every chunk in the range.
// NOTE: J_ is a value join without code; it only steers instruction order.
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
inline void HeapFree(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
struct List {
    int alloc;          // +0x0
    void* head;         // +0x4
    unsigned size;      // +0x8
    void clear_00498670() throw();
    ~List()  { clear_00498670(); HeapFree(head); head = 0; }
};
union Word { unsigned v; struct { unsigned refs : 14; unsigned state : 2; unsigned base : 16; } b; };
extern "C" __declspec(dllimport) int __stdcall VirtualFree(void* p, unsigned long size, unsigned long type);
void AssertFailed();             // only named in a dead branch, never called
extern int g_committedBytes;   // 0x1277930
struct Chunk {
    volatile unsigned v;  // +0x0 state word: base address in the high half, reference count in the low bits
    int pad[9];
    unsigned Base() const { return v & 0xffff0000; }
    unsigned Release() { unsigned n = v - 1; unsigned r = n & 0x3fff; v = n; return r; }
};

struct MappedFile {
    int pad_0;
    int committed;
    int pad_8[2];
    Chunk* chunks;      // +0x10
     void Drop(Chunk* c) {
      if (c->Release() == 0) {
        unsigned f = c->v;
        committed--;
        if (0) AssertFailed();
        VirtualFree((void*)c->Base(), 0x50000, 0x4000);
        g_committedBytes -= 0x50000;
        c->v = f & 0xffff3fff;
      }
    }
};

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
    unsigned i1 = (offset + length - 1) / 0x50000;
    MappedFile* f = owner;
    for (unsigned i = i0; i <= i1; ) { Chunk* c = &f->chunks[i]; ++i; f->Drop(c); }
}
}
