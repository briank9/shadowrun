// STATUS: MATCH (hkProcessCollisionOutput filled in place; swept transform reached through a motion-state pointer)
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Works out the contacts of a body anew up to a time, for all pairs of enough quality.
// NAME: hkContinuousSimulation_recollideEntity
// hkContinuousSimulation: re-collide all agents of one entity up to a TOI time.
typedef float hkReal;
struct __declspec(align(16)) hkVector4 { hkReal x, y, z, w; };

template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct MS { char a[0x40]; char b[0x40]; };
void hkSweptTransform_lerp2(const void* swept, float t, void* out);
struct hkStepInfo {
    hkReal m_startTime;
    hkReal m_endTime;
    hkReal m_deltaTime;
    hkReal m_invDeltaTime;

    __forceinline void setEnd(hkReal end) {
        m_endTime = end;
        hkReal dt = end - m_startTime;
        m_deltaTime = dt;
        m_invDeltaTime = (0.0f < dt) ? 1.0f / dt : 0.0f;
    }
};

struct hkCollisionQualityInfo { char m_useContinuousPhysics; char pad[0x3b]; };

struct hkCollisionDispatcher {
    char pad0[0x1b10];
    hkCollisionQualityInfo m_quality[4];
    char pad1c00[0x2c];
    int m_config;                                   // 0x1c2c
};

struct hkProcessCollisionInput {
    hkCollisionDispatcher* m_dispatcher;
    int pad04[3];
    char m_useContinuous;                           // 0x10
    char pad11[15];
    hkStepInfo m_stepInfo;                          // 0x20
    int* m_config;                                  // 0x30
};

struct hkProcessCdPoint { hkVector4 a, b, c; };

struct hkProcessCollisionOutput {
    hkProcessCdPoint* m_firstFreeContactPoint;
    void* m_constraintOwner;
    hkProcessCdPoint m_contactPoints[256];
    struct Toi {
        hkVector4 m_contactPoint[2];
        hkReal m_time;
        int m_rest[11];
    } m_toi;
    void* m_potentialContacts;

    
};

struct hkCollidable;
struct hkContactMgr {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void processContact(hkCollidable* a, hkCollidable* b, hkProcessCollisionInput* in, hkProcessCollisionOutput* out);
};

struct hkAgentNnEntry {
    char pad00[0x0c];
    hkContactMgr* m_contactMgr;
    unsigned char m_quality;                        // 0x10
    char pad11[3];
    hkCollidable* m_collidableA;
    hkCollidable* m_collidableB;
};

struct hkEntity;
struct hkCollidable {
    char pad00[0x10];
    signed char m_ownerOffset;
    __forceinline hkEntity* getOwner() { return (hkEntity*)((char*)this + m_ownerOffset); }
};

struct hkCollisionEntry { hkAgentNnEntry* m_agentEntry; hkCollidable* m_partner; };

struct hkEntity {
    char pad00[0x34];
    hkCollisionEntry* m_entries;
    int m_numEntries;
    char pad3c[0x68 - 0x3c];
    unsigned short m_index;                         // 0x68
    char pad6a[0x90 - 0x6a];
    void* m_constraintOwner;                        // 0x90
    char pad94[0xa8 - 0x94];
    char m_motionType;                              // 0xa8
    char pada9[7];
    char m_transform[0x40];                         // 0xb0
    char m_sweptTransform[0x40];                    // 0xf0
};

struct hkArrayU8 { unsigned char* m_data; __forceinline unsigned char& operator[](int i) { return m_data[i]; } };

void hkAgentNnMachine_ProcessAgent(hkAgentNnEntry* e, hkProcessCollisionInput* in, hkProcessCollisionOutput* out, hkContactMgr* mgr);
void hkSweptTransform_lerp2(const void* swept, hkReal t, void* out);

// FUNCTION: 00b1a360
void hk_00b1a360(hkEntity* entity, int minQuality, hkProcessCollisionInput* input, hkReal t, hkArrayU8& states) {
    hkStepInfo saved = input->m_stepInfo;
    input->m_stepInfo.setEnd(t);

    for (int i = 0; i < entity->m_numEntries; i++) {
        hkCollisionEntry* __restrict cp = &entity->m_entries[i];
        hkCollisionEntry& ce = *cp;
        if (minQuality > ce.m_agentEntry->m_quality) {
            continue;
        }
        hkEntity* other = ce.m_partner->getOwner();
        if (other->m_motionType != 7 && states[other->m_index] == 8) {
            continue;
        }
        if (other->m_motionType != 7 && states[other->m_index] == 0) {
            states[other->m_index] = 1;
            MS* ms = (MS*)other->m_transform;
            hkSweptTransform_lerp2(ms->b, t, ms->a);
        }
        hkProcessCollisionOutput output;
        output.m_toi.m_time = 3.40282e+38f;
        hkAgentNnEntry* e = J_(&ce)->m_agentEntry;
        output.m_constraintOwner = J_(entity->m_constraintOwner);
        output.m_firstFreeContactPoint = &output.m_contactPoints[0];
        input->m_config = &input->m_dispatcher->m_config;
        int qi = (signed char)e->m_quality;
        output.m_potentialContacts = 0;
        input->m_useContinuous = input->m_dispatcher->m_quality[qi].m_useContinuousPhysics;
        hkAgentNnMachine_ProcessAgent(e, input, &output, J_(e->m_contactMgr));
        if (output.m_firstFreeContactPoint != &output.m_contactPoints[0]) {
            e->m_contactMgr->processContact(e->m_collidableA, e->m_collidableB, input, &output);
        }
    }

    input->m_stepInfo = saved;
}
