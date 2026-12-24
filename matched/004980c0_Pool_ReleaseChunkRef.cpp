// STATUS: MATCH
// DOES: [Loading] Lets go of a 320 KB piece of a package and gives its memory back when nobody uses it.
// NAME: MappedFileChunk_Release
extern "C" __declspec(dllimport) int __stdcall VirtualFree(void*, unsigned, unsigned);
extern unsigned g_committed;
struct Pool {
    int field_0;
    unsigned count;
};
struct Chunk {
    unsigned state;
    unsigned ReleaseChunkRef(Pool* pool);
};

// FUNCTION: 004980c0
unsigned Chunk::ReleaseChunkRef(Pool* pool)
{
    unsigned next = state - 1;
    unsigned refs = next & 0x3fff;
    state = next;
    if (!refs) {
        unsigned old = *(volatile unsigned*)&state;
        --pool->count;
        VirtualFree((void*)(state & 0xffff0000), 0x50000, 0x4000);
        g_committed -= 0x50000;
        state = old & 0xffff3fff;
    }
    return refs;
}
