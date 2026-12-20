// STATUS: PARTIAL (13.2% - real translation from disassembly; Havok timer/stack macros + aligned forwarding collector, /GS-)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
    unsigned __int64 __rdtsc(void);
    void _ReadWriteBarrier(void);
}
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)

extern unsigned long g_hkMonitorTls;      // 0x195b8f8
extern unsigned long g_hkThreadMemoryTls; // 0x195b754

struct MonitorStream {
    char* m_start;
    char* m_end;
    char* m_capacity;
    char* m_capacityMinusMargin;
};

static __forceinline void TimerStart2(const char* a, const char* b) {
    MonitorStream* s = (MonitorStream*)TlsGetValue(g_hkMonitorTls);
    char* cur = s->m_end;
    if (cur < s->m_capacityMinusMargin) {
        *(const char**)cur = a;
        *(const char**)(cur + 12) = b;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        *(unsigned int*)(cur + 4) = t;
        s->m_end = cur + 16;
    }
}

static __forceinline void TimerStep(const char* a) {
    MonitorStream* s = (MonitorStream*)TlsGetValue(g_hkMonitorTls);
    char* cur = s->m_end;
    if (cur < s->m_capacityMinusMargin) {
        *(const char**)cur = a;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        *(unsigned int*)(cur + 4) = t;
        s->m_end = cur + 12;
    }
}

struct hkThreadMemory {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void* allocateStack(int size);
    virtual void deallocateStack(void* p);
    char pad[0x1c];
    char* m_stackCur;   // +0x20
    char* m_stackPrev;  // +0x24
    char* m_stackStart; // +0x28
    char* m_stackEnd;   // +0x2c
};

static __forceinline void* hkAllocStack(int size) {
    hkThreadMemory* m = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
    int aligned = (size + 0x10) & -0x10;
    char* p = m->m_stackCur;
    if (p + aligned <= m->m_stackEnd) {
        m->m_stackCur = p + aligned;
        return p;
    }
    return m->allocateStack(aligned);
}

static __forceinline void hkFreeStack(void* p) {
    hkThreadMemory* m = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
    m->m_stackCur = (char*)p;
    if ((char*)p == m->m_stackStart) {
        m->deallocateStack(p);
    }
}

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkTransform {
    hkVec4 c0; // +0x00
    hkVec4 c1; // +0x10
    hkVec4 c2; // +0x20
    hkVec4 t;  // +0x30
    void __thiscall setMulInverseMul(const hkTransform& a, const hkTransform& b); // 0xb3d020
};

struct hkSphereShape {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual int getNumSpheres();                   // +0x20
    virtual hkVec4* getCollisionSpheres(void* buf);// +0x24
};

struct hkCdBody {
    hkSphereShape* m_shape;  // +0x00
    unsigned int m_key;      // +0x04
    hkTransform* m_motion;   // +0x08
};

struct hkCastInput {
    hkVec4 m_from;    // +0x00
    float m_maxExtra; // +0x10
    char pad14[0x0c];
    hkVec4 m_to;      // +0x20
    float m_radius;   // +0x30
};

struct __declspec(align(16)) hkHeightFieldRayForwardingCollector {
    virtual void addCdPoint(void* a, void* b);
    float m_earlyOutHitFraction; // +0x04
    char pad08[0x28];
    hkVec4 m_to;                 // +0x30
    hkCdBody* m_bodyA;           // +0x40
    void* m_collector;           // +0x44
    char pad48[0x04];
};

void __cdecl hk_00a838b0(hkCdBody* bodyA, hkCdBody* bodyB, hkCastInput* input, void* output);

// FUNCTION: 00a83df0
void __cdecl hk_00a83df0(hkCdBody* bodyA, hkCdBody* bodyB, hkCastInput* input, void* output, int closestPoints)
{
    TimerStart2("LtHeightField", "StClosestPoints");
    if (closestPoints != 0) {
        hk_00a838b0(bodyA, bodyB, input, output);
    }
    TimerStep("StGetSpheres");

    hkSphereShape* shape = bodyA->m_shape;
    hkTransform aTb;
    aTb.setMulInverseMul(*bodyB->m_motion, *bodyA->m_motion);
    int numSpheres = shape->getNumSpheres();
    hkVec4* spheresBuf = (hkVec4*)hkAllocStack(numSpheres * 16);

    hkTransform* mB = bodyB->m_motion;
    hkVec4 localTo;
    localTo.x = input->m_to.x * mB->c0.x + input->m_to.y * mB->c0.y + input->m_to.z * mB->c0.z;
    localTo.y = input->m_to.x * mB->c1.x + input->m_to.y * mB->c1.y + input->m_to.z * mB->c1.z;
    localTo.z = input->m_to.x * mB->c2.x + input->m_to.y * mB->c2.y + input->m_to.z * mB->c2.z;

    hkVec4* spheres = shape->getCollisionSpheres(spheresBuf);
    TimerStep("StCastSpheres");

    hkVec4 tmpS; hkVec4 tmpTo; hkVec4 tmpWf;
    hkHeightFieldRayForwardingCollector fwd;
    fwd.m_earlyOutHitFraction = 1.0f;
    fwd.m_to = input->m_to;
    fwd.m_bodyA = bodyA;
    fwd.m_collector = output;

    if (numSpheres > 0) {
        int i = numSpheres;
        do {
            hkVec4& s = tmpS;
            s.x = spheres->x * aTb.c0.x + spheres->y * aTb.c1.x + spheres->z * aTb.c2.x + aTb.t.x;
            s.y = spheres->x * aTb.c0.y + spheres->y * aTb.c1.y + spheres->z * aTb.c2.y + aTb.t.y;
            s.z = spheres->x * aTb.c0.z + spheres->y * aTb.c1.z + spheres->z * aTb.c2.z + aTb.t.z;
            s.w = 0.0f;

            hkVec4& sTo = tmpTo;
            sTo.x = s.x + localTo.x;
            sTo.y = s.y + localTo.y;
            sTo.z = s.z + localTo.z;
            sTo.w = 0.0f;

            hkTransform* mA = bodyA->m_motion;
            hkVec4& worldFrom = tmpWf;
            worldFrom.x = spheres->x * mA->c0.x + spheres->y * mA->c1.x + spheres->z * mA->c2.x + mA->t.x;
            worldFrom.y = spheres->x * mA->c0.y + spheres->y * mA->c1.y + spheres->z * mA->c2.y + mA->t.y;
            worldFrom.z = spheres->x * mA->c0.z + spheres->y * mA->c1.z + spheres->z * mA->c2.z + mA->t.z;
            worldFrom.w = spheres->w;

            // Cast sphere
            typedef void (__thiscall *CastFn)(void*, hkVec4*, hkCdBody*, hkHeightFieldRayForwardingCollector*);
            ((CastFn)(*(void***)bodyB->m_shape)[9])(bodyB->m_shape, &s, bodyB, &fwd);
            spheres++;
        } while (--i != 0);
    }

    hkFreeStack(spheresBuf);
    TimerStep("");
}
