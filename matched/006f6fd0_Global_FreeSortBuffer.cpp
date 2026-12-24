// STATUS: MATCH
// DOES: [Rendering] Saves the video settings at the end of the game and destroys them.
// NAME: VideoSettings_SaveAndDestroy
extern void* g_heap;
extern void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct Vector {
    int allocator;
    int *first, *last, *end;
    ~Vector() {
        if (first)
            Mem_FreeOrRelease(first, g_heap);
        first = 0;
        last = 0;
        end = 0;
    }
};
struct SortBuffer {
    int data;
    Vector a, b;
    void finish();
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
extern SortBuffer* g_buffer;

// FUNCTION: 006f6fd0
void Global_FreeSortBuffer() {
    g_buffer->finish();
    SortBuffer* buffer = g_buffer;
    if (buffer) {
        g_buffer = 0;
        delete buffer;
    }
}
