extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// FUNCTION: 0x00a934c0
// STATUS: 26.2% - timer read placed after a barrier as in the matched monitor-stream siblings
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
    extern unsigned long g_tlsMonIndex; // 0x0195b8f8
    unsigned __int64 __rdtsc(void);
}
#pragma intrinsic(__rdtsc)

struct MonitorStream {
    int pad;
    char* m_ptr;  // +0x04
    int pad2;
    char* m_end;  // +0x0c
};

static inline void monPush2(const char* a, const char* b) {
    MonitorStream* ms = (MonitorStream*)TlsGetValue(g_tlsMonIndex);
    char* p = ms->m_ptr;
    if (p < ms->m_end) {
        *(const char**)p = a;
        *(const char**)(p + 0xc) = b;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        *(unsigned int*)(p + 4) = t;
        ms->m_ptr = p + 0x10;
    }
}

static inline void monPush1(const char* a) {
    MonitorStream* ms = (MonitorStream*)TlsGetValue(g_tlsMonIndex);
    char* p = ms->m_ptr;
    if (p < ms->m_end) {
        *(const char**)p = a;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        *(unsigned int*)(p + 4) = t;
        ms->m_ptr = p + 0x0c;
    }
}

struct hkShape {
    char pad[0x0c];
    int m_type;       // +0x0c
    void* m_userData; // +0x10
};

struct hkBvShape {
    char pad[0x10];
    hkShape* m_boundingVolumeShape; // +0x10
    char pad2[4];
    hkShape* m_childShape;          // +0x18
};

struct hkCdBody {
    hkShape* m_shape;        // +0x00
    unsigned int m_shapeKey; // +0x04
    const void* m_motion;    // +0x08
    const hkCdBody* m_parent;// +0x0c
};

class hkFlagCdBodyPairCollector {
public:
    virtual ~hkFlagCdBodyPairCollector() {}
    bool m_earlyOut; // +0x04
    hkFlagCdBodyPairCollector() : m_earlyOut(false) {}
};

class hkCollisionAgent {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void getPenetrations(const hkCdBody* bodyA, const hkCdBody* bodyB, const void* input, void* output); // +0x08
    virtual void getClosestPoints(const hkCdBody* bodyA, const hkCdBody* bodyB, const void* input, void* output); // +0x0c
};

struct hkCollisionDispatcher {
    typedef hkCollisionAgent* (*AgentFunc)(const hkCdBody*, const hkCdBody*, const void*, void*);
    struct AgentEntry {
        AgentFunc m_func;
        char pad[0x10];
    };
    char pad_00[0x194];
    unsigned char m_matrix0[32 * 32]; // +0x194
    unsigned char m_matrix1[32 * 32]; // +0x594
    AgentEntry m_agentEntries[64];    // +0x994
};

struct hkCollisionInput {
    hkCollisionDispatcher* m_dispatcher; // +0x00
    char pad[0x0c];
    char m_createPredictiveAgents;       // +0x10
};

class hkBvAgent {
public:
    char pad_00[4];
    void* m_contactMgr;            // +0x08
    hkCollisionAgent* m_bvAgent;   // +0x0c
    hkCollisionAgent* m_childAgent;// +0x10

    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void getClosestPoints(const hkCdBody* bodyA, const hkCdBody* bodyB, const hkCollisionInput* input, void* output);
};

void hkBvAgent::getClosestPoints(const hkCdBody* bodyA, const hkCdBody* bodyB, const hkCollisionInput* input, void* output) {
    monPush2("LthkBvAgent", "StcheckBvShape");
    hkBvShape* bvShape = (hkBvShape*)bodyA->m_shape;
    hkCdBody tempBody;
    tempBody.m_parent = bodyA;
    tempBody.m_motion = bodyA->m_motion;
    tempBody.m_shapeKey = bodyA->m_shapeKey;
    tempBody.m_shape = bvShape->m_boundingVolumeShape;

    hkFlagCdBodyPairCollector collector;
    m_bvAgent->getPenetrations(&tempBody, bodyB, input, &collector);

    if (collector.m_earlyOut) {
        monPush1("Stchild");
        tempBody.m_shape = bvShape->m_childShape;
        tempBody.m_shapeKey = tempBody.m_parent->m_shapeKey;
        if (!m_childAgent) {
            hkCollisionDispatcher* disp = input->m_dispatcher;
            unsigned char* row = input->m_createPredictiveAgents ? disp->m_matrix1 : disp->m_matrix0;
            unsigned char idx = row[bvShape->m_childShape->m_type * 32 + bodyB->m_shape->m_type];
            m_childAgent = disp->m_agentEntries[idx].m_func(&tempBody, bodyB, input, m_contactMgr);
        }
        m_childAgent->getClosestPoints(&tempBody, bodyB, input, output);
    }
    monPush1("Et");
}
