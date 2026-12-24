// STATUS: MATCH
// DOES: [Network] Replaces the content of a stored note by a copy of new data.
// NAME: Netlib::MachineStorageEntry::SetData
struct MemTag {
    int id;
    MemTag(int i) : id(i) {}
    MemTag(const MemTag& o) : id(o.id) {}
};

struct Allocator {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* Alloc(unsigned int size, MemTag tag);
    virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;

void* Mem_Move(void* dst, const void* src, unsigned int n);

struct BufData {
    char pad_0[0xc];
    unsigned int size;
    void* data;
};

struct Buffer {
    char pad_0[2];
    bool dirty;
    char pad_3[0xd];
    BufData* buf;
    void ReplaceCopyData(unsigned int size, const void* src);
};

// FUNCTION: 006620e0
void Buffer::ReplaceCopyData(unsigned int size, const void* src)
{
    BufData* b = buf;
    if (b->data != 0) {
        Allocator* a = g_allocator;
        a->Free(b->data, MemTag(0x66));
        b->data = 0;
        b->size = 0;
    }
    buf->size = size;
    Allocator* a2 = g_allocator;
    buf->data = a2->Alloc(buf->size, MemTag(0x66));
    Mem_Move(buf->data, src, buf->size);
    dirty = true;
}
