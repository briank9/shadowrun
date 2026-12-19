// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 00552d60 ?Write@Table@@QAEPAUEntry@@PAUAlloc@@IPBXH@Z
struct Entry {
    unsigned short start;
    unsigned short count;
};

struct Alloc {
    unsigned char pad[0x264];
    char* m_base;
    Entry* Reserve(unsigned short* outTag, unsigned int a, int mode, int count);
};

typedef void (__cdecl *MemcpyFn)(void* dst, unsigned int dstSize, const void* src, unsigned int srcSize);
extern MemcpyFn g_memcpy_s;

struct Table {
    unsigned char pad[8];
    unsigned short m_firstTag;
    unsigned short m_count;
    Entry* Write(Alloc* alloc, unsigned int a, const void* src, int count);
};

Entry* Table::Write(Alloc* alloc, unsigned int a, const void* src, int count) {
    unsigned short tag;
    Entry* e = alloc->Reserve(&tag, a, 3, count);
    if (e) {
        if (m_count == 0) {
            m_firstTag = tag;
        }
        m_count++;
        g_memcpy_s(alloc->m_base + ((unsigned int)e->start << 4), (unsigned int)e->count << 6, src, (unsigned int)count << 6);
        return e;
    }
    return 0;
}
