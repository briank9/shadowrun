// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Containers] Makes room at the end of a growing buffer, moving out of the fixed memory when needed; returns the place.
// NAME: PointBuffer_Reserve
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
void* __stdcall Mem_Realloc(void* p, unsigned int size);

struct GrowBuf {
    void* buf;
    unsigned int hdr;
    unsigned int cap;
    unsigned int grow;
    void* inlineBuf;
};

// FUNCTION: 00bb3f0d
void* __stdcall Buf_GrowAndCopy(GrowBuf* b, unsigned int need)
{
    if (need > b->cap) {
        unsigned int size = b->hdr + b->cap;
        void* old = b->buf;
        if (old == b->inlineBuf)
            b->buf = 0;
        if (need > b->grow)
            b->grow = need;
        size += b->grow;
        b->grow *= 2;
        void* p = Mem_Realloc(b->buf, size);
        if (p == 0) {
            size = b->hdr + need;
            b->grow >>= 1;
            p = Mem_Realloc(b->buf, size);
            if (p == 0) {
                b->buf = old;
                return 0;
            }
        }
        if (old == b->inlineBuf)
            memcpy(p, old, b->hdr);
        b->buf = p;
        b->cap = size - b->hdr;
    }
    return (char*)b->buf + b->hdr;
}
