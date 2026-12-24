// STATUS: MATCH
// DOES: [Debug] Finishes a binary log entry and hands it to the background writer.
// NAME: BinaryLog_EndEntry
extern void* g_allocator;
void __stdcall Free(void*, void*);
struct Spooler {
    void QueuePage(void*, unsigned);
};
extern Spooler* g_spooler;
struct Object {
    virtual ~Object();
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void Shutdown(int) = 0;
    int state;
    int reserved;
    char* begin;
    char* current;
};

// FUNCTION: 004721c0
void __stdcall ShutdownAndFree(Object* obj) {
    if (obj) {
        unsigned size = obj->current - obj->begin;
        obj->Shutdown(0);
        char* p = obj->current;
        obj->state = -20;
        if (g_spooler) g_spooler->QueuePage(p, size);
        Free(p, g_allocator);
        delete obj;
    }
}
