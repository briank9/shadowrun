// STATUS: MATCH
// DOES: [Network] Frees the content of a file that is stored on LIVE for a user.
// NAME: Netlib::UserStorageFile::ReleaseBuffer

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

struct Buffer66 {
    char pad_0[8];
    int f8;
    void* fc;
    void Buffer_ReleaseTag66();
};

// FUNCTION: 0065fea0
void Buffer66::Buffer_ReleaseTag66() {
    if (fc != 0) {
        Allocator* a = g_allocator;
        a->Free(fc, MemTag(0x66));
        fc = 0;
        f8 = 0;
    }
}
