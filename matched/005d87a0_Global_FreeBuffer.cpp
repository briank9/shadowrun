// STATUS: MATCH
// DOES: [AI] Frees the data of the AI map.
// NAME: gaia::AIMap::Clear
extern void* g_heap;
extern void __stdcall Mem_FreeOrRelease(void*, void*);
struct Buffer { void* data; int count; };
extern Buffer g_buffers[4];
struct Manager { void clear(); };
extern Manager* g_manager;
struct Member {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void release();
};
struct Context {
    Member* member;
    void clear();
};

// FUNCTION: 005d87a0
void Context::clear() {
    Mem_FreeOrRelease(g_buffers[3].data, g_heap);
    Mem_FreeOrRelease(g_buffers[2].data, g_heap);
    Mem_FreeOrRelease(g_buffers[1].data, g_heap);
    Mem_FreeOrRelease(g_buffers[0].data, g_heap);
    if (g_manager)
        g_manager->clear();
    if (member) {
        member->release();
        member = 0;
    }
}
