// STATUS: MATCH
// DOES: [Network] Asks LIVE for the list of friends of a user.
// NAME: Netlib::FriendGameSearch::RequestFriends
// Net_AllocRecvBuffer: queries the receive size (Ordinal_5312), allocates the buffer from the game heap
// (tag 0x7f), clears it and starts the receive (Ordinal_5256); on alloc failure resets the buffers.
struct MemTag {
    int v;
    MemTag(int x) : v(x) {}
    MemTag(const MemTag& o) : v(o.v) {}
};
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void* Alloc(unsigned size, MemTag tag);
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;
int __stdcall Ordinal_5312(int h, int a, int b, unsigned* size, int* ctx);
int __stdcall Ordinal_5256(int ctx, void* buf, unsigned size, int* out, int z);
void __cdecl w_memset(void* p, int v, unsigned n);

struct Net {
    char pad_0[0xa8];
    int fa8;
    unsigned size;
    int ctx;
    void* bufA;
    int fb8;
    void* bufB;
    int fc0;
    int fc4;
    void ResetBuffers();
    bool TryFinishState();
    bool AllocRecvBuffer();
};
// FUNCTION: 00656990
bool Net::AllocRecvBuffer() {
    fc0 = 1;
    if (Ordinal_5312(fa8, 0, 100, &size, &ctx) != 0)
        return false;
    Allocator* a = g_allocator;
    bufA = a->Alloc(size, MemTag(0x7f));
    if (bufA != 0) {
        w_memset(bufA, 0, size);
        fc4 = 0;
        if (Ordinal_5256(ctx, bufA, size, &fc4, 0) == 0)
            return TryFinishState();
    } else {
        ResetBuffers();
    }
    return false;
}
