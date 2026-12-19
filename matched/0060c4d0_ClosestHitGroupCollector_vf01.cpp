// STATUS: 8.5% vector deleting dtor diff
// FLAGS: /O2 /Gy

extern void* g_allocator;
extern void __cdecl Mem_FreeOrRelease(void* p, void* alloc);

struct hkRayHitCollector {
    virtual ~hkRayHitCollector();
    char m_pad04[0x7c];

    static void operator delete(void* p) {
        Mem_FreeOrRelease(p, g_allocator);
    }
    static void operator delete[](void* p) {
        Mem_FreeOrRelease(p, g_allocator);
    }
};

struct ClosestHitGroupCollector : hkRayHitCollector {
    virtual ~ClosestHitGroupCollector();
};

// FUNCTION: 0060c4d0
ClosestHitGroupCollector::~ClosestHitGroupCollector() {
}
