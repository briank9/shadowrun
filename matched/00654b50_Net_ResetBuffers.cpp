// STATUS: MATCH
// DOES: [Network] Frees the lists of the search for matches of friends and marks it as failed.
// NAME: Netlib::FriendGameSearch::Abort
struct MemTag {
    int v;
    MemTag(int x) : v(x) {}
    MemTag(const MemTag& o) : v(o.v) {}
};
struct Allocator {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;
struct Sub {
    volatile bool active;
    void Close();
};
struct Net {
    char pad_0[0x95];
    char b95;
    char pad_96[0xb4 - 0x96];
    void* bufA;
    int fb8;
    void* bufB;
    int fc0;
    int fc4;
    int fc8;
    Sub sub;
    void ResetBuffers();
};
// FUNCTION: 00654b50
void Net::ResetBuffers() {
    bool o = sub.active;
    if (o) sub.Close();
    if (bufA != 0) {
        Allocator* a = g_allocator;
        a->Free(bufA, MemTag(0x7f));
    }
    bufA = 0;
    fc8 = 0;
    fc4 = 0;
    if (bufB != 0) {
        Allocator* a = g_allocator;
        a->Free(bufB, MemTag(0x7f));
    }
    bufB = 0;
    fc0 = 5;
    b95 = 1;
}
