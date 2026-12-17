// STATUS: 9.3% handle resolve; entry copy/compare shape and frame order still differ
// Handle resolve (thiscall, ecx = &handle, ret 0): 0 for a zero handle; else picks a chunk (bit 15 selects chunk 4,
// else bits 13-14), indexes 8-byte entries (lo 13 or 15 bits), copies the entry and returns it when its tag equals
// the handle (64-bit compare of the zero-extended values).
extern void* g_handleChunks[];                                  // 0x011e8cd8
struct HandleEntry { int obj; unsigned tag; };
struct HandleChunk { char pad[0x1c]; HandleEntry* entries; };
struct HandleRef {
    unsigned handle;
    int Resolve();
};
// FUNCTION: 0048e480
int HandleRef::Resolve()
{
    volatile HandleEntry e;
    unsigned h = handle;
    int r = h;
    if (h != 0) {
        unsigned lo = h & 0xffff;
        HandleChunk* c;
        unsigned k;
        if (lo & 0x8000) {
            c = (HandleChunk*)g_handleChunks[4];
            k = lo & 0x7fff;
        } else {
            c = (HandleChunk*)g_handleChunks[(lo >> 13) & 3];
            k = lo & 0x1fff;
        }
        HandleEntry src = c->entries[k];
        e.obj = src.obj;
        e.tag = src.tag;
        unsigned __int64 a = e.tag;
        unsigned __int64 b = handle;
        r = 0;
        if (a == b) r = e.obj;
    }
    return r;
}
