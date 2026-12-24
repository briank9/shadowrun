// STATUS: MATCH
// DOES: [Loading] Background job that creates the buffers for the corner points of a shape from the loaded data.
// NAME: IndexedPrimitive_CreateBuffersJob
struct Buffer {
    void Init(void*, unsigned, bool);
};
extern Buffer* Allocate(unsigned, unsigned);
struct Entry {
    Buffer* buffer;
    unsigned short reserved;
    unsigned char type;
};
struct Table {
    char reserved[0xec];
    unsigned short size;
    char gap[10];
    Entry* entries;
    int count;
};
struct Context {
    int reserved[2];
    void* device;
    unsigned extra;
    Table* table;
};
struct Request {
    Context* context;
    void Complete();
};

// FUNCTION: 005763d0
int Buffers_AllocPerEntry(Request* request) {
    void* device = request->context->device;
    Table* table = request->context->table;
    for (int i = 0; i < table->count; ++i) {
        Entry& entry = table->entries[i];
        Buffer* buffer = Allocate(table->size, entry.type);
        buffer->Init(device, 8, true);
        entry.buffer = buffer;
    }
    request->Complete();
    return 0;
}
