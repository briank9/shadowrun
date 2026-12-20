// STATUS: 84.7%
extern void* g_handleChunks[];                                  // 0x011e8cd8
struct HandleEntry { int obj; unsigned tag; };
struct HandleChunk { char pad[0x1c]; HandleEntry* entries; };
struct HandleRef {
    unsigned handle;
    int Resolve();
};

// FUNCTION: 0048e480
int HandleRef::Resolve() {
    unsigned h = handle;
    if (!h) return 0;
    unsigned lo = (unsigned short)h;
    unsigned ci;
    unsigned short k;
    if (lo & 0x8000) {
        ci = 4;
        k = (unsigned short)(lo & 0x7fff);
    } else {
        ci = (lo >> 13) & 3;
        k = (unsigned short)(lo & 0x1fff);
    }
    HandleEntry* ep = &((HandleChunk*)g_handleChunks[ci])->entries[k];
    volatile HandleEntry e;
    int tmp_obj = ep->obj;
    unsigned tmp_tag = ep->tag;
    e.tag = tmp_tag;
    e.obj = tmp_obj;
    unsigned __int64 b = handle;
    unsigned __int64 a = e.tag;
    if (b != a) return 0;
    HandleEntry out = *(HandleEntry*)&e;
    return out.obj;
}
