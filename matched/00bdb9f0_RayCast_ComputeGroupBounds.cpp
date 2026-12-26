// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Sends a group of rays through the world: works out the box around them once, collects the objects near it and tests every ray.
// NAME: hkSimpleWorldRayCaster_CastRayGroup
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

struct TimerCommand {
    const char* name;
    unsigned time;
    int pad;
};
struct MonitorStream {
    int pad0;
    char* cur;
    int pad8;
    char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
#define TIMER_MARK(label, ticks) do {                                    \
    MonitorStream& stream = MonitorStream::getInstance();                \
    TimerCommand* cmd = (TimerCommand*)stream.cur;                       \
    if (cmd < (TimerCommand*)stream.end) {                               \
        cmd->name = (label);                                             \
        _ReadWriteBarrier();                                             \
        (ticks) = (unsigned)__rdtsc();                                   \
        cmd->time = (ticks);                                             \
        stream.cur = (char*)(cmd + 1);                                   \
    }                                                                    \
} while (0)

extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);
  virtual void onStackUnderflow(void* p);
  char pad_4[0x1c];
  char* m_stackCurrent;                                // +0x20
  char pad_24[4];
  char* m_stackBase;                                   // +0x28
  char* m_stackEnd;                                    // +0x2c
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void* allocateStack(int nbytesin) {
    int nbytes = (nbytesin + 16) & ~15;
    char* current = m_stackCurrent;
    char* next = current + nbytes;
    if (next <= m_stackEnd) {
      m_stackCurrent = next;
      return current;
    }
    return onStackOverflow(nbytes);
  }
  void deallocateStack(void* p) {
    m_stackCurrent = (char*)p;
    if (p == m_stackBase) onStackUnderflow(p);
  }
};

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    __forceinline void setMin4(const Vec4& a, const Vec4& b) {
        x = a.x < b.x ? a.x : b.x;
        y = a.y < b.y ? a.y : b.y;
        z = a.z < b.z ? a.z : b.z;
        w = a.w < b.w ? a.w : b.w;
    }
    __forceinline void setMax4(const Vec4& a, const Vec4& b) {
        x = a.x > b.x ? a.x : b.x;
        y = a.y > b.y ? a.y : b.y;
        z = a.z > b.z ? a.z : b.z;
        w = a.w > b.w ? a.w : b.w;
    }
};

struct RayInput {
    Vec4 from, to;
    bool flag;
};
struct Aabb {
    Vec4 min, max;
};
struct BroadPhase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10();
    virtual int getAabbCacheSize() const;
    virtual void v12();
    virtual void calcAabbCache(const Aabb& bounds, void* cache) const;
};
struct Filter;
struct Output { int data[0x60 / 4]; };
struct Caster {
    void castRay(BroadPhase* bp, const RayInput* in, Filter* f, const void* cache, Output* coll);
    void castRayGroup(BroadPhase* bp, const RayInput* inputs, int count, Filter* filter,
                      Output* collectors);
};

// FUNCTION: 00bdb9f0
void Caster::castRayGroup(BroadPhase* bp, const RayInput* inputs, int count, Filter* filter,
                          Output* collectors)
{
    // The timer samples and the ray loop use the same scratch space.
    struct {
        void* cache;
        union { int remaining; volatile unsigned endTicks; };
    } work;
    volatile unsigned beginTicks;
    TIMER_MARK("TtRayCstGrpSim", beginTicks);
    Aabb bounds;
    bounds.min.setMin4(inputs->from, inputs->to);
    bounds.max.setMax4(inputs->from, inputs->to);
    const RayInput* ray = inputs + 1;
    for (int i = count - 2; i >= 0; ++ray, --i) {
        bounds.min.setMin4(bounds.min, ray->to);
        bounds.min.setMin4(bounds.min, ray->from);
        bounds.max.setMax4(bounds.max, ray->to);
        bounds.max.setMax4(bounds.max, ray->from);
    }

    int size = bp->getAabbCacheSize();
    work.cache = hkThreadMemory::getInstance().allocateStack(size);
    bp->calcAabbCache(bounds, work.cache);
    Output* dest = collectors;
    const RayInput* current = inputs;
    for (work.remaining = count - 1; work.remaining >= 0; --work.remaining) {
        castRay(bp, current, filter, work.cache, dest);
        ++current;
        ++dest;
    }
    hkThreadMemory::getInstance().deallocateStack(work.cache);
    TIMER_MARK("Et", work.endTicks);
}
