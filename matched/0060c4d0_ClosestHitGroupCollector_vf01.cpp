// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Deleting destructor of the closest-hit group collector, for one object or an array.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;                                  // 0x011e86d8
struct __declspec(align(16)) HitCollector {
    virtual ~HitCollector() {}
    int d[31];
};
struct __declspec(align(16)) ClosestHitGroupCollector : HitCollector {
    virtual ~ClosestHitGroupCollector() {}
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void* operator new[](unsigned int n);
};
// FUNCTION: 0060c4d0 ??_EClosestHitGroupCollector@@UAEPAXI@Z
ClosestHitGroupCollector* Make_60c4d0(int n) { return new ClosestHitGroupCollector[n]; }
