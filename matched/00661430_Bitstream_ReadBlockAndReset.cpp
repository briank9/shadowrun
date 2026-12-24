// STATUS: 98.4% left: the store of the new data pointer goes through the sub-struct (esi+4) and stands two rows early, original edi+0x10
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Network] Reads a state block from a message: checks the marker 0x2024 and reads up to three entries of at most 0x5000 bytes each; clears the block when the data is bad.
#include <string.h>
namespace Netlib {
struct Bitstream {
    int pad0[2];
    unsigned char* data;     // +0x08
    int pad1[3];
    unsigned int bits;       // +0x18
    int pad2[5];
    char pad30;
    bool error;              // +0x31
    short pad32;
    int pad3;
    Bitstream(unsigned int size, int a, int b);         // 0x65e170
    ~Bitstream();                                       // 0x65df80
    void BeginRead();                                   // 0x65d160
    void Read32(void* v);                               // 0x65d2a0
    void ReadA(void* a);                                // 0x62fc20
    void ReadB(void* b);                                // 0x66a2f0
    void ReadByte(unsigned char* v);                    // 0x65d500
    void EndRead();                                     // 0x65d1c0
    __forceinline void SetData(const void* p, unsigned int n) { memcpy(data, p, n); }
};
}

struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void* Alloc(unsigned int size, MemTag tag);
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;

struct Message { int pad0[2]; unsigned int size; unsigned char* data; };

struct ItemA { int d[3]; };
struct ItemB { int d[2]; };

struct Buf { unsigned int n; unsigned char* data; };
struct Entry {
    ItemA a;                 // 0x00
    union { struct { unsigned int n; unsigned char* data; }; Buf b2; };
    int f14;                 // 0x14
    ItemB b;                 // 0x18
   
};

struct StateBlock {
    char pad_0[2];
    unsigned char dirty;     // 0x02
    char pad_3[0x14 - 3];
    unsigned int count;      // 0x14
    Entry entries[3];        // 0x18
    void Release();          // 0x6611c0
    void Read(Message* msg);
};

// FUNCTION: 00661430
void StateBlock::Read(Message* msg)
{
    bool ok = false;
    Entry* cur = entries;
    memset(cur, 0, sizeof(entries));
    if (msg->size > 0) {
        Netlib::Bitstream bs(msg->size, 0, 0);
        bs.SetData(msg->data, msg->size);
        bs.BeginRead();
        unsigned int v = 0;
        bs.Read32(&v);
        if (v == 0x2024) {
            bs.Read32(&count);
            if (!bs.error && count <= 3) {
                for (unsigned int i = 0; i < count; ) {
                    ++i;
                    Entry* e = cur++;
                    bs.ReadA(&e->a);
                    bs.ReadB(&e->b);
                    Buf& b = e->b2;
                    bs.Read32(&b.n);
                    if (b.n > 0x5000) {
                        e->n = 0;
                        Release();
                        ok = false;
                        goto done;
                    }
                    Allocator* al = g_allocator;
                    b.data = (unsigned char*)al->Alloc(b.n, MemTag(0x66));
                    unsigned char* p = b.data;
                    unsigned int k = e->n;
                    while (k != 0) {
                        --k;
                        bs.ReadByte(p);
                        ++p;
                    }
                }
                if (!bs.error)
                    ok = true;
                else
                    ok = false;
            }
        }
    done:
        bs.EndRead();
    }
    if (!ok) {
        memset(entries, 0, sizeof(entries));
        count = 0;
        dirty = 1;
    }
}
