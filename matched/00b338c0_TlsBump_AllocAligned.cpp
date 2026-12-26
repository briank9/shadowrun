// STATUS: MATCH (from twin 00a3f380)
// DOES: [Containers] Constructor of a working array of 2-byte entries in the stack memory of the thread.
// NAME: hkLocalArray_ctorShorts
struct Pool {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void* allocate(unsigned bytes);
    char pad[0x20 - 4];
    char* next;
    int reserved[2];
    char* end;
    void* reserve(unsigned bytes) {
        char* start = next;
        char* finish = start + bytes;
        if (finish <= end) {
            next = finish;
            return start;
        }
        return allocate(bytes);
    }
};
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned);
extern unsigned g_tls;
struct Buffer {
    void* data;
    unsigned size, capacity;
    void* storage;
    Buffer(unsigned count);
};

// FUNCTION: 00b338c0
Buffer::Buffer(unsigned count) : data(0), size(0), capacity(0x80000000) {
    Pool* pool = (Pool*)TlsGetValue(g_tls);
    unsigned bytes = (count * 2 + 16) & ~15u;
    void* start = pool->reserve(bytes);
    data = start;
    storage = start;
    capacity = count | 0x80000000;
}
