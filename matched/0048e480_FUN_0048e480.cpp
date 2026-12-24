// STATUS: MATCH
// NOTE: volatile table entry and volatile local copy; the original reads the entry once into a stack copy and reads the copy again, also its unused tag at the end.
// DOES: [Core] Resolves a tagged object handle: finds its entry in the handle table and gives the object pointer, or 0 for an empty or out of date handle.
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
    volatile HandleEntry* ep = &((HandleChunk*)g_handleChunks[ci])->entries[k];
    volatile HandleEntry e;
    int o = ep->obj; unsigned t = ep->tag; unsigned hh = handle; e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag; unsigned __int64 q = hh; if (a != q) return 0;
    int r = e.obj; e.tag; return r;
}
