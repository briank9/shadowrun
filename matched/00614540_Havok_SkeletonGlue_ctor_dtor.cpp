// FUNCTION: 00614540
// STATUS: PARTIAL

extern "C" void __stdcall Mem_Free(void* p, void* heap); // 0x466680
extern void* g_heap; // 0x11e86d8

struct RefObj {
    void removeReference(); // 0xac1820
};

struct Base {
    void** vftable;
    ~Base(); // 0x6182c0
};

struct SkeletonGlue : Base {
    char pad4[0x20];
    int m_count;
    int pad28;
    RefObj** m_objs;
    int pad30;
    void* m_buf;

    ~SkeletonGlue();
};

SkeletonGlue::~SkeletonGlue() {
    vftable = (void**)0x00f3089c;
    for (int i = 0; i < m_count; ++i) {
        m_objs[i]->removeReference();
    }
    if (m_buf) {
        Mem_Free(m_buf, g_heap);
    }
    if (m_objs) {
        Mem_Free(m_objs, g_heap);
    }
}
