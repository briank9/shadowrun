// STATUS: PARTIAL (12.0%)
// FUNCTION: 0x00b17a00
// FLAGS: /O2 /Gy /GS-

struct hkAgentNnEntry;
struct hkLinkedCollidable;

struct hkAgentNnMachine {
    char pad00[0x16a0];
    typedef void (__cdecl *CreateFn)(const void* input, hkAgentNnEntry* entry, void* agentData);
    struct Entry {
        CreateFn m_createFunc; // +0x00
        char pad04[0x20];
        int m_isLarge;         // +0x24
        char pad28[0x18];
    };
    Entry m_table[16];         // +0x16a0
    unsigned char m_response[9 * 9]; // +0x1aa0
    char pad1af1[0x0f];
    char m_materials[16 * 0x3c]; // +0x1b00
};

struct hkProcessCollisionInput {
    hkAgentNnMachine* m_dispatcher; // +0x00
    char pad04[0x2c];
    void* m_collisionQualityInfo;   // +0x30
};

struct hkAgentNnEntry {
    unsigned char m_streamCommand; // +0x00
    unsigned char m_agentIndex;    // +0x01
    unsigned char pad02;
    unsigned char m_numContactMgrs;// +0x03
    char pad04[4];
    unsigned short m_agentIndexA;  // +0x08
    unsigned short m_agentIndexB;  // +0x0a
    void* m_contactMgr;            // +0x0c
    unsigned char m_collisionQualityIndex; // +0x10
    char pad11[3];
    hkLinkedCollidable* m_collidableA; // +0x14
    hkLinkedCollidable* m_collidableB; // +0x18
    float m_maxImpulse;            // +0x1c
    float m_vec[4];                // +0x20
    char m_agentData[0x40];        // +0x30
};

struct hkAgentLink {
    hkAgentNnEntry* m_entry;
    hkLinkedCollidable* m_other;
};

struct hkArrayBase {
    hkAgentLink* m_data;
    int m_size;
    unsigned int m_cap;

    void _reserveOne();
    __forceinline hkAgentLink& expandOne() {
        if (m_size == (int)(m_cap & 0x3fffffff)) {
            _reserveOne();
        }
        return m_data[m_size++];
    }
};

struct hkLinkedCollidable {
    char pad00[0x08];
    void* m_motion;                // +0x08
    char pad0c[0x0e];
    unsigned short m_qualityType;  // +0x1a
    char pad1c[0x08];
    hkArrayBase m_collisionEntries;// +0x24
};

__declspec(align(16)) struct hkAgentInput {
    hkLinkedCollidable* m_bodyA;
    hkLinkedCollidable* m_bodyB;
    hkProcessCollisionInput* m_input;
    void* m_contactMgr;
    int pad10[12];
    void computeTransform(void* a, void* b);
};

extern "C" hkAgentNnEntry* __cdecl hkAgentNnTrack_allocEntry(int track);

extern "C" hkAgentNnEntry* __cdecl hk_00b17a00(
    int track,
    hkLinkedCollidable* bodyA,
    hkLinkedCollidable* bodyB,
    int agentType,
    hkProcessCollisionInput* input,
    void* contactMgr)
{
    hkAgentNnMachine* disp = input->m_dispatcher;
    hkAgentNnEntry* entry = hkAgentNnTrack_allocEntry(track);
    entry->m_contactMgr = contactMgr;
    entry->m_collidableA = bodyA;
    entry->m_collidableB = bodyB;
    entry->m_agentIndexA = (unsigned short)bodyA->m_collisionEntries.m_size;
    entry->m_agentIndexB = (unsigned short)bodyB->m_collisionEntries.m_size;

    hkAgentLink& linkA = bodyA->m_collisionEntries.expandOne();
    hkAgentLink& linkB = bodyB->m_collisionEntries.expandOne();

    linkA.m_entry = entry;
    linkB.m_entry = entry;
    linkA.m_other = bodyB;
    linkB.m_other = bodyA;

    hkAgentInput ai;
    ai.m_bodyA = bodyA;
    ai.m_bodyB = bodyB;
    ai.m_input = input;
    ai.m_contactMgr = entry->m_contactMgr;
    ai.computeTransform(bodyA->m_motion, bodyB->m_motion);

    char q = disp->m_response[bodyA->m_qualityType * 9 + bodyB->m_qualityType];
    entry->m_collisionQualityIndex = q;
    input->m_collisionQualityInfo = disp->m_materials + (int)q * 0x3c;
    entry->m_agentIndex = (unsigned char)agentType;

    void* agentData;
    if (disp->m_table[agentType].m_isLarge != 0) {
        entry->m_streamCommand = 4;
        entry->m_maxImpulse = -1.0f;
        entry->m_vec[3] = 0.0f;
        entry->m_vec[2] = 0.0f;
        entry->m_vec[1] = 0.0f;
        entry->m_vec[0] = 0.0f;
        agentData = entry->m_agentData;
    } else {
        entry->m_streamCommand = 2;
        agentData = entry->m_vec;
    }

    disp->m_table[entry->m_agentIndex].m_createFunc(&ai, entry, agentData);
    entry->m_numContactMgrs = 0x80;
    return entry;
}
