// STATUS: 99.7% J_(data + in.offset) join fixed the register rotation; left: one spill slot 0x1c vs 0x18
// FLAGS: /O2 /Gy
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

struct TimerCommand {
    const char* name;
    unsigned time;
    int pad;
    __forceinline void setTime() { unsigned lo; _ReadWriteBarrier(); *(volatile unsigned*)&lo = (unsigned)__rdtsc(); time = *(volatile unsigned*)&lo; }
};
struct MonitorStream {
    int pad0;
    char* cur;
    int pad8;
    char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
__forceinline void TimerBegin(const char* n) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand* h = (TimerCommand*)s.cur;
    if (h < (TimerCommand*)s.end) {
        h->name = n;
        h->setTime();
        s.cur = (char*)(h + 1);
    }
}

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

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void setMul4(float s, const hkVector4& v) {
        x = s * v.x; y = s * v.y; z = s * v.z; w = s * v.w;
    }
    __forceinline void addMul4(float s, const hkVector4& v) {
        x += s * v.x; y += s * v.y; z += s * v.z; w += s * v.w;
    }
};
struct hkTransform {
    hkVector4 cols[4];
    void setMulInverseMul(const hkTransform&, const hkTransform&);
};
struct Motion {
    hkTransform transform;
    hkVector4 center0, center1;
    hkVector4 rotations[3];
    hkVector4 deltaAngle;
    float radius;
};
struct ShapeContainer {
    int pad[3];
    int size;
};
struct Shape {
    int pad[4];
    ShapeContainer container;
};
struct Body {
    const Shape* shape;
    unsigned key;
    const Motion* motion;
};
struct CollisionInput {
    int pad[10];
    float deltaTime;
};
struct AgentInput {
    const Body *a, *b;
    const CollisionInput* input;
    void* mgr;
};
struct ProcessInput : AgentInput {
    hkTransform aTb;
    float distance;
    int offset;
};
struct AgentData : ProcessInput {
    hkVector4 tim;
};
void ProcessList(char*, char*, const AgentData&, const ShapeContainer&, int*, int, void*);

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00af4c80
char* Tt_SortList3Profiled(const ProcessInput& in, void*, char* data, void*, void* output)
{
    TimerBegin("TtList3");
    const Shape* shape = in.b->shape;
    AgentData local;
    local.a = in.a;
    local.b = in.b;
    local.mgr = in.mgr;
    local.input = in.input;
    const float dt = in.input->deltaTime;
    const Motion& a = *in.a->motion;
    const Motion& b = *in.b->motion;
    hkVector4 da, db;
    da.setSub4(a.center0, a.center1);
    db.setSub4(b.center1, b.center0);
    const float ta = a.center1.w * dt;
    const float tb = b.center1.w * dt;
    local.tim.setMul4(ta, da);
    local.tim.addMul4(tb, db);
    local.tim.w = ta * a.deltaAngle.w * a.radius + tb * b.deltaAngle.w * b.radius;
    local.aTb.setMulInverseMul(a.transform, b.transform);
    int count = shape->container.size;
    int* keys = (int*)hkThreadMemory::getInstance().allocateStack((count + 1) * sizeof(int));
    for (int i = 0; i < count; i++) keys[i] = i;
    keys[count] = -1;
    ProcessList(data, J_(data + in.offset), local, shape->container, keys, count, output);
    TimerBegin("Et");
    data += 16;
    hkThreadMemory::getInstance().deallocateStack(keys);
    return data;
}
