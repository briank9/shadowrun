// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Casts a ray against all children of a shape collection (optionally filtered) and stores the key of the last child hit.
// NOTE: the Havok timer (hkMonitorStream) is inline asm in the original too; no other asm.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

struct hkBool { char m_bool; __forceinline hkBool() {} __forceinline hkBool(bool b) : m_bool(b) {} __forceinline operator bool() const { return m_bool != 0; } };
struct TimerCommand {
    const char* m_commandAndMonitor; unsigned int m_time0; unsigned int m_time1;
    __forceinline void setTime() {
        unsigned int ticks;
        // INLINE ASM: Havok timer
        __asm {
            rdtsc
            mov dword ptr [ticks], eax
        }
        m_time0 = ticks;
    }
};
struct TimerListCommand : TimerCommand { const char* m_nameOfFirstSplit; };
struct hkMonitorStream {
    char* m_start; char* m_end; char* m_capacity; char* m_capacityMinus16;
    static __forceinline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_tlsMonitorStream); }
    __forceinline char* getEnd() { return m_end; }
    __forceinline hkBool memoryAvailable() { return m_end < m_capacityMinus16; }
    __forceinline void setEnd(char* ptr) { m_end = ptr; }
};
#define HK_TIMER_BEGIN_LIST(NAME1, NAME2) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerListCommand* h = reinterpret_cast<TimerListCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME1; h->m_nameOfFirstSplit = NAME2; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
#define HK_TIMER(NAME) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerCommand* h = reinterpret_cast<TimerCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
typedef unsigned hkShapeKey;
struct hkShape;
struct hkShapeContainer;
struct hkMotion;
struct hkCdBody {
    const hkShape* m_shape;
    hkShapeKey m_shapeKey;
    const hkMotion* m_motion;
    const hkCdBody* m_parent;
    __forceinline hkCdBody() {}
    __forceinline void init(const hkCdBody* parent) { m_parent = parent; m_motion = parent->m_motion; }
    __forceinline void setShape(const hkShape* s, hkShapeKey k) { m_shape = s; m_shapeKey = k; }
};
struct hkShapeRayCastInput;
struct hkShapeRayCastOutput {
    char pad[0x20];
    hkShapeKey m_shapeKeys[8];
    int m_shapeKeyIndex;
    __forceinline void changeLevel(int delta) { m_shapeKeyIndex += delta; }
    __forceinline void setKey(hkShapeKey key) { m_shapeKeys[m_shapeKeyIndex] = key; }
};
struct hkRayShapeCollectionFilter {
    virtual hkBool isCollisionEnabled(const hkShapeRayCastInput& in, const hkShape& shape, const hkShapeContainer& c, hkShapeKey key) const;
};
struct hkShapeRayCastInput {
    char pad[0x24];
    const hkRayShapeCollectionFilter* m_rayShapeCollectionFilter;
};
struct hkShape {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual hkBool castRay(const hkShapeRayCastInput& in, hkShapeRayCastOutput& out) const;
};
struct __declspec(align(16)) ShapeBuffer { int d[128]; };
struct hkShapeContainer {
    virtual void c0();
    virtual void c1();
    virtual hkShapeKey getFirstKey() const;
    virtual hkShapeKey getNextKey(hkShapeKey k) const;
    virtual void c4();
    virtual const hkShape* getChildShape(hkShapeKey k, ShapeBuffer& b) const;
};
struct MeshShape : hkShape {
    char pad_4[0xc];
    hkShapeContainer container;
    hkBool castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& results) const;
};

// FUNCTION: 00a6dda0
hkBool MeshShape::castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& results) const
{
    HK_TIMER("TtrcShpCollect")
    const hkShape* self = this;
    hkShapeKey bestKey = (hkShapeKey)-1;
    ShapeBuffer shapeBuffer;
    results.changeLevel(1);
    if (!input.m_rayShapeCollectionFilter) {
        for (hkShapeKey key = container.getFirstKey(); key != (hkShapeKey)-1; key = container.getNextKey(key)) {
            const hkShape* childShape = container.getChildShape(key, shapeBuffer);
            hkBool hit = childShape->castRay(input, results);
            if (hit) bestKey = key;
        }
    } else {
        for (hkShapeKey key = container.getFirstKey(); key != (hkShapeKey)-1; key = container.getNextKey(key)) {
            if (input.m_rayShapeCollectionFilter->isCollisionEnabled(input, *self, container, key)) {
                const hkShape* childShape = container.getChildShape(key, shapeBuffer);
                hkBool hit = childShape->castRay(input, results);
                if (hit) bestKey = key;
            }
        }
    }
    results.changeLevel(-1);
    if (bestKey != (hkShapeKey)-1) results.setKey(bestKey);
    HK_TIMER("Et")
    return bestKey != (hkShapeKey)-1;
}
