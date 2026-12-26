// STATUS: MATCH
// FUNCTION: 00a3ff90
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
// DOES: [Animation] Works out the pose of single bones of an uncompressed animation at a given time, with time measurement.
// NAME: hkaInterleavedSkeletalAnimation::samplePartialPose

#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tls_195b8f8;
extern const char g_str_fc9844[];
extern const char g_str_f2f250[];

struct HkTimerEntry {
    const char* name;
    unsigned int time;
    unsigned int pad;
};

struct HkTimerMgr {
    unsigned int pad0;
    HkTimerEntry* cur;
    unsigned int pad8;
    HkTimerEntry* end;
};

struct hkVec4 {
    float x, y, z, w;
    hkVec4& operator=(const hkVec4& o) {
        x = o.x; y = o.y; z = o.z; w = o.w;
        return *this;
    }
};

struct hkQsTransform {
    hkVec4 t;
    hkVec4 r;
    hkVec4 s;
};

struct hkSampledOut {
    int a;
    int b;
    unsigned char c1;
    unsigned char pad1[11];
    unsigned char c2;
    unsigned char pad2[3];
};

extern "C" void __cdecl hk_00a40570(float t, float dur, int numPoses, int* frameOut, float* deltaOut);
extern "C" void __cdecl hk_00a3fd70(float t, int numTracks, hkQsTransform* out, void* local, int mode);

struct hkInterleavedSkeletalAnimation {
    unsigned int pad4;      // +0x04 (vptr at +0x00)
    unsigned int pad8;      // +0x08
    float m_duration;       // +0x0c
    int m_numTracks;        // +0x10
    unsigned int pad14[3];  // +0x14..+0x1f
    hkQsTransform* m_data;  // +0x20
    int m_numTransforms;    // +0x24

    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03(float time, unsigned int numTracks, hkQsTransform* out, int extra);
    virtual void vf04();
    virtual void vf05();
    virtual void vf06(float time, hkSampledOut* out, int mode);
};

static __forceinline void hkTimerBeginLo(const char* name, unsigned int& t) {
    HkTimerMgr* mgr = (HkTimerMgr*)TlsGetValue(g_tls_195b8f8);
    HkTimerEntry* e = mgr->cur;
    if (e < mgr->end) {
        e->name = name;
        _ReadWriteBarrier();
        *(volatile unsigned int*)&t = (unsigned int)__rdtsc();
        e->time = *(volatile unsigned int*)&t;
        mgr->cur = e + 1;
    }
}

static __forceinline void hkTimerBegin(const char* name) {
    HkTimerMgr* mgr = (HkTimerMgr*)TlsGetValue(g_tls_195b8f8);
    HkTimerEntry* e = mgr->cur;
    if (e < mgr->end) {
        e->name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->time = t;
        mgr->cur = e + 1;
    }
}

void hkInterleavedSkeletalAnimation::vf03(float time, unsigned int numTracks, hkQsTransform* out, int extra) {
    union { unsigned int lo; float delta; } u;
    hkTimerBeginLo(g_str_fc9844, u.lo);

    if (time >= m_duration) {
        for (unsigned int i = 0; i < numTracks; ++i) {
            hkQsTransform& d = out[i]; d = m_data[(m_numTransforms - m_numTracks) + i];
        }
        return;
    }

    int frame;
    hk_00a40570(time, m_duration, m_numTransforms / m_numTracks, &frame, &u.delta);
    hkSampledOut local;
    local.c1 = 0;
    local.c2 = 0;
    vf06(time, &local, 2);
    hk_00a3fd70(time, numTracks, out, &local, 2);
    hkTimerBegin(g_str_f2f250);
}
