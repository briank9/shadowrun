// STATUS: MATCH
// DOES: [Network] Frees a message with changes of the shared game state.
// NAME: Netlib::ReplicationMessage::Release
struct MemTag {
    int v;
    MemTag(int x) : v(x) {}
    MemTag(const MemTag& o) : v(o.v) {}
};
struct Allocator {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;
struct Sub {
    void ClearNodes();
};
struct Obj {
    char pad_0[0x20];
    Sub sub;
    void ReleaseIfNonNull();
};
// FUNCTION: 00652af0
void Obj::ReleaseIfNonNull() {
    if (this != 0) {
        sub.ClearNodes();
        Allocator* a = g_allocator;
        a->Free(this, MemTag(0x49));
    }
}
