// STATUS: MATCH
// DOES: [AI] Destroys a request for a place search.
// NAME: gaia::SearchRequest::~SearchRequest
extern void* g_heap;
extern void __stdcall Mem_FreeOrRelease(void*, void*);
struct Buffer {
    void* data;
    int size, capacity;
    void clear() {
        if (data)
            Mem_FreeOrRelease(data, g_heap);
        data = 0;
        size = 0;
        capacity = 0;
    }
};
struct Member {
    char pad[0x20];
    void clear();
};
struct Object {
    char pad[0x70];
    Member member;
    Buffer first;
    char gap[0xC];
    Buffer second;
    void prepare();
    void release();
};

// FUNCTION: 005fbd50
void Object::release() {
    prepare();
    second.clear();
    first.clear();
    member.clear();
}
