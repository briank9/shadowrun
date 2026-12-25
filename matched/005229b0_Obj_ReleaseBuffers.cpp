// STATUS: MATCH
// DOES: [AI] Frees the five buffers of the data of a room.
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct Buffer {
    void* data;
    int pad[3];
    ~Buffer() { if (data) Mem_FreeOrRelease(data, g_heap); }
};
struct Obj {
    char pad[0x14];
    Buffer a, b, c, d, e;
    ~Obj();
};

// FUNCTION: 005229b0
Obj::~Obj() {}
