// STATUS: MATCH
// DOES: [Core] Destroys an object with a counted text at offset 0xc0, a buffer that it may own at offset 0x24 and a buffer at offset 8.
extern void* g_heap;
extern void __stdcall release(void*, void*) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
struct Owner {
    int pad[2];
    void* data;
    char gap[0x14];
    bool owns;
    void* extra;
    char pad2[0x98];
    long* text;
    ~Owner();
};

// FUNCTION: 004bc450
Owner::~Owner() {
    if (text && !InterlockedDecrement(text - 1))
        release(text - 1, g_heap);
    if (owns && extra)
        release(extra, g_heap);
    if (data)
        release(data, g_heap);
}
