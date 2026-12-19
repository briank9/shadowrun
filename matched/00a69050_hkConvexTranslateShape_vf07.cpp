// FUNCTION: 0x00a69050
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c- /GS-
#include <intrin.h>

extern "C" void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsSlot; // 0x195b8f8

struct hkTimerEntry {
    const char* name;
    unsigned int time;
    unsigned int pad;
};

struct hkTimerBuf {
    int pad;
    hkTimerEntry* cur; // +0x04
    int pad8;
    hkTimerEntry* end; // +0x0c
};

static const char* s_end = "";

struct hkBool {
    char m_bool;
};

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkRayCastInput {
    hkVec4 m_from;
    hkVec4 m_to;
    hkVec4 m_pad;
};

struct hkRayCollector {
    char m_pad[0x20];
    int m_keys[8];
    int m_depth; // +0x40
};

struct hkShape {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual hkBool vf07(const hkRayCastInput& input, hkRayCollector& collector) const; // +0x1c
};

struct hkConvexTranslateShape {
    char m_pad[0x18];
    hkShape* m_child; // +0x18
    int m_pad1c;
    hkVec4 m_translation; // +0x20
    hkBool vf07(const hkRayCastInput& input, hkRayCollector& collector) const;
};

hkBool hkConvexTranslateShape::vf07(const hkRayCastInput& input, hkRayCollector& collector) const {
    hkTimerBuf* tb = (hkTimerBuf*)TlsGetValue(g_tlsSlot);
    if (tb->cur < tb->end) {
        tb->cur->name = "TtrcConvTransl";
        unsigned int t = (unsigned int)__rdtsc();
        tb->cur->time = t;
        tb->cur++;
    }
    hkRayCastInput local = input;
    local.m_from.x = input.m_from.x - m_translation.x;
    local.m_from.y = input.m_from.y - m_translation.y;
    local.m_from.z = input.m_from.z - m_translation.z;
    local.m_from.w = input.m_from.w - m_translation.w;
    local.m_to.x = input.m_to.x - m_translation.x;
    local.m_to.y = input.m_to.y - m_translation.y;
    local.m_to.z = input.m_to.z - m_translation.z;
    local.m_to.w = input.m_to.w - m_translation.w;
    collector.m_depth++;
    hkBool hit = m_child->vf07(local, collector);
    collector.m_depth--;
    if (hit.m_bool != 0) {
        collector.m_keys[collector.m_depth] = 0;
    }
    tb = (hkTimerBuf*)TlsGetValue(g_tlsSlot);
    if (tb->cur < tb->end) {
        tb->cur->name = s_end;
        unsigned int t = (unsigned int)__rdtsc();
        tb->cur->time = t;
        tb->cur++;
    }
    return hit;
}
