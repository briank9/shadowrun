// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Tests a ray against the shapes stored in the mopp data and returns the nearest hit.
// NAME: hkMoppEmbeddedShape_castRay
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;
void ExtUse(unsigned*); // never called: only marks the timer stamp as address-taken

struct TimerCommand { const char* m_name; unsigned int m_time; int m_pad; };
struct hkMonitorStream {
    int m_pad0;
    char* m_cur;
    int m_pad8;
    char* m_end;
    static __forceinline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
#define TIMER_MARK(label, ticks) do {                                     \
    hkMonitorStream& stream = hkMonitorStream::getInstance();             \
    TimerCommand* cmd = (TimerCommand*)stream.m_cur;                      \
    if (cmd < (TimerCommand*)stream.m_end) {                              \
        cmd->m_name = (label);                                            \
        _ReadWriteBarrier();                                              \
        (ticks) = (unsigned)__rdtsc();                                    \
        _ReadWriteBarrier();                                              \
        cmd->m_time = (ticks);                                            \
        stream.m_cur = (char*)(cmd + 1);                                  \
    }                                                                     \
} while (0)

struct hkBool {
    char m_bool;
    hkBool() {}
    operator bool() const { return m_bool != 0; }
};
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void copy(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
};
struct hkUint8Array { const unsigned char* m_data; int m_size; int m_capacityAndFlags; };
struct hkMoppCode {
    void* vptr;
    int m_ref;
    int pad[2];
    hkVector4 m_offset;
    hkUint8Array m_data;
    __forceinline void initialize(const hkVector4& info, const unsigned char* data, int size) {
        m_offset.copy(info);
        m_data.m_data = data;
        m_data.m_size = size;
        m_data.m_capacityAndFlags = size;
    }
};
struct hkShapeContainer { void* vptr; int m_shape; };
struct hkShapeRayCastInput;
struct hkShapeRayCastOutput {
    char pad0[0x20];
    unsigned int m_shapeKeys[8];
    int m_shapeKeyIndex;
    __forceinline void changeLevel(int delta) { m_shapeKeyIndex += delta; }
    __forceinline void setKey(unsigned int key) { m_shapeKeys[m_shapeKeyIndex] = key; }
};
struct __declspec(align(16)) hkMoppRayVirtualMachine {
    char pad0[0x40];
    int m_40;
    int m_44;
    char pad48[0x28];
    __forceinline hkMoppRayVirtualMachine() : m_40(0), m_44(0) {}
    hkBool queryRay(const hkShapeContainer* container, const hkMoppCode* code, const hkShapeRayCastInput& input, hkShapeRayCastOutput& output);  // 00af19f0
};
struct hkMoppEmbeddedShape {
    char pad0[0x10];
    hkShapeContainer m_container;
    const unsigned char* m_codeData;
    int m_codeSize;
    char pad20[0x20];
    hkVector4 m_codeInfo;
    hkBool castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const;
};

// FUNCTION: 00a607b0
hkBool hkMoppEmbeddedShape::castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const {
    unsigned stamp;
    if (0) ExtUse(&stamp);
    TIMER_MARK("TtrcMopp", stamp);
    output.changeLevel(1);
    char buffer[sizeof(hkMoppCode) + 16];
    // Both arms are the same: cl folds the test, but the second use of buffer puts it below vm in the frame.
    hkMoppCode* code = m_codeSize ? (hkMoppCode*)(((unsigned)buffer + 15) & ~15) : (hkMoppCode*)(((unsigned)buffer + 15) & ~15);
    code->initialize(m_codeInfo, m_codeData, m_codeSize);
    hkMoppRayVirtualMachine vm;
    hkBool hit = vm.queryRay(&m_container, code, input, output);
    output.changeLevel(-1);
    if (hit) {
        output.setKey(0);
    }
    TIMER_MARK("Et", stamp);
    return hit;
}
