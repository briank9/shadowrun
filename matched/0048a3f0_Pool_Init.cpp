// STATUS: MATCH
// DOES: [Memory] Prepares a memory page for blocks of one size.
// NAME: HeapPage::Init
struct PoolCfg { int a; unsigned short size; unsigned short align; };
struct PoolEntry { short next; short pad; };
struct Pool {
    Pool* volatile next;
    int magic;
    int cfg;
    char* data;
    unsigned short size;
    unsigned short count;
    volatile long f14;
    volatile long f18;
    char pad[0x5c - 0x1c];
    PoolEntry entries[1];
    Pool* Init(const PoolCfg* c);
    void Build()
    {
        char* p = data;
        for (int i = count - 1; i >= 0; i--) {
            entries[i].next = (short)(i + 1);
            *p = 0;
            p += size;
        }
    }
};

// FUNCTION: 0048a3f0
Pool* Pool::Init(const PoolCfg* c)
{
    cfg = c->a;
    unsigned short sz = c->size;
    size = sz;
    unsigned short align = c->align;
    magic = 0x4c4f4f50;
    count = (unsigned short)((0xffa3u - align) / (sz + 4));
    data = (char*)(((unsigned)this + align + count * 4 + 0x5c & -align) - 1);
    f18 = 0;
    next = 0;
    f14 = 0;
    Build();
    return this;
}
