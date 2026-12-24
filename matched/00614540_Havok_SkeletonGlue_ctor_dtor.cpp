// STATUS: MATCH
// DOES: [Physics] Destructor of the skeleton glue object: releases its reference to every object in the list, frees the two buffers and calls the base destructor.
// FUNCTION: 00614540
// FLAGS: /O2 /Gy /EHsc
extern "C" void __stdcall Mem_Free(void* p, void* heap) throw(); // 0x466680
extern void* g_heap; // 0x11e86d8
struct RefObj { void removeReference(); }; // 0xac1820
struct Base {
    virtual ~Base(); // 0x6182c0
    char pad4[0x20];
};
struct GlueData {
    int m_count;
    int pad28;
    RefObj** m_objs;
    int pad30;
    void* m_buf;
    __forceinline ~GlueData() {
        if (m_buf) Mem_Free(m_buf, g_heap);
        if (m_objs) Mem_Free(m_objs, g_heap);
    }
};
struct SkeletonGlue : Base {
    GlueData d;
    virtual ~SkeletonGlue();
};
SkeletonGlue::~SkeletonGlue() {
    for (int i = 0; i < d.m_count; ++i) d.m_objs[i]->removeReference();
}
