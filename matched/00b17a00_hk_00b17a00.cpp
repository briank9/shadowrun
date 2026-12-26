// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Creates the agent for a pair of bodies by the kinds of their shapes and enters it in the track and in the lists of both bodies.
// NAME: hkAgentNnMachine_CreateAgent
typedef float hkReal;
typedef unsigned char hkUchar;
typedef unsigned short hkUint16;
extern unsigned long g_hkThreadMemoryTls;                // 0x195b754
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
struct hkThreadMemory { void* allocateChunk(int nbytes, int cls); };  // 0xa49c70
struct hkArrayUtil { static void _reserveMore(void* array, int elemSize); };  // 0xa4dc60

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    void setZero4() { x = y = z = w = 0; }
};
struct hkTransform {
    hkVector4 m_col0, m_col1, m_col2, m_translation;
    void setMulInverseMul(const hkTransform& bTa, const hkTransform& bTc);  // 0xb3d020
};
template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getSize() const { return m_size; }
    __forceinline T& expandOne() {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) hkArrayUtil::_reserveMore(this, sizeof(T));
        return m_data[m_size++];
    }
    __forceinline void pushBack(const T& v) {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) hkArrayUtil::_reserveMore(this, sizeof(T));
        m_data[m_size++] = v;
    }
    T& back() { return m_data[m_size - 1]; }
};

struct hkAgentNnTrack {
    unsigned m_bytesUsedInLastSector;
    hkArray<char*> m_sectors;
};
struct hkLinkedCollidable;
struct hkAgentNnEntry {
    hkUchar m_streamCommand;               // +0x00
    hkUchar m_agentType;                   // +0x01
    hkUchar m_nnTrackType;                 // +0x02
    hkUchar m_size;                        // +0x03
    int pad4;
    hkUint16 m_agentIndexOnCollidable[2];  // +0x08
    void* m_contactMgr;                    // +0x0c
    char m_collisionQualityIndex;          // +0x10
    hkLinkedCollidable* m_collidable[2];   // +0x14
    hkReal m_time;                         // +0x1c
    hkVector4 m_separatingNormal;          // +0x20
};
struct CollisionEntry { hkAgentNnEntry* m_agentEntry; hkLinkedCollidable* m_partner; };
struct hkLinkedCollidable {
    int pad0[2];
    const hkTransform* m_motion;           // +0x08
    char padc[0x0e];
    hkUint16 m_qualityType;                // +0x1a
    char pad1c[8];
    hkArray<CollisionEntry> m_collisionEntries;  // +0x24
};
struct hkCollisionAgentInput;
struct AgentFuncs {
    void (*m_createFunc)(const hkCollisionAgentInput& input, hkAgentNnEntry* entry, void* agentData);
    char pad04[0x20];
    int m_useSepNormal;                    // +0x24
    char pad28[0x18];
};
struct CollisionQuality { char pad[0x3c]; };
struct hkCollisionDispatcher {
    char pad00[0x16a0];
    AgentFuncs m_agent3Func[16];           // +0x16a0
    char m_qualityTable[9][9];             // +0x1aa0
    char pad1af1[0x0f];
    CollisionQuality m_qualities[16];      // +0x1b00
};
struct hkProcessCollisionInput {
    hkCollisionDispatcher* m_dispatcher;   // +0x00
    char pad04[0x2c];
    CollisionQuality* m_collisionQualityInfo;  // +0x30
};
struct hkCollisionAgentInput {
    const hkLinkedCollidable* m_bodyA;
    const hkLinkedCollidable* m_bodyB;
    const hkProcessCollisionInput* m_input;
    void* m_contactMgr;
    hkTransform m_aTb;
};

// Own copy of 00b17860: it is static in the original file, so its argument arrives in edi.
static __declspec(noinline) hkAgentNnEntry* hkAgentNnTrack_allocEntry(hkAgentNnTrack* track)
{
    unsigned used = track->m_bytesUsedInLastSector;
    if (used < 0x200) {
        char* e = track->m_sectors.m_data[track->m_sectors.m_size - 1] + used;
        track->m_bytesUsedInLastSector = used + 0x80;
        return (hkAgentNnEntry*)e;
    }
    char* sector = (char*)((hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls))->allocateChunk(0x200, 0x25);
    hkArray<char*>* a = &track->m_sectors;
    if (a->m_size == (a->m_capacityAndFlags & 0x3fffffff)) hkArrayUtil::_reserveMore(a, 4);
    a->m_data[a->m_size] = sector;
    a->m_size++;
    track->m_bytesUsedInLastSector = 0x80;
    return (hkAgentNnEntry*)sector;
}

// FUNCTION: 00b17a00
hkAgentNnEntry* hkAgentNnMachine_CreateAgent(hkAgentNnTrack* track, hkLinkedCollidable* collA, hkLinkedCollidable* collB, int agentType, hkProcessCollisionInput* input, void* mgr)
{
    hkCollisionDispatcher* dispatcher = input->m_dispatcher;
    hkAgentNnEntry* entry = hkAgentNnTrack_allocEntry(track);
    entry->m_contactMgr = mgr;
    entry->m_collidable[0] = collA;
    entry->m_collidable[1] = collB;
    entry->m_agentIndexOnCollidable[0] = hkUint16(collA->m_collisionEntries.getSize());
    entry->m_agentIndexOnCollidable[1] = hkUint16(collB->m_collisionEntries.getSize());
    CollisionEntry& ea = collA->m_collisionEntries.expandOne();
    CollisionEntry& eb = collB->m_collisionEntries.expandOne();
    ea.m_agentEntry = entry;
    eb.m_agentEntry = entry;
    ea.m_partner = collB;
    eb.m_partner = collA;

    hkCollisionAgentInput in;
    in.m_contactMgr = entry->m_contactMgr; in.m_bodyA = collA; in.m_bodyB = collB; in.m_input = input;
    in.m_aTb.setMulInverseMul(*collA->m_motion, *collB->m_motion);

    entry->m_collisionQualityIndex = input->m_dispatcher->m_qualityTable[collA->m_qualityType][collB->m_qualityType];
    input->m_collisionQualityInfo = &input->m_dispatcher->m_qualities[entry->m_collisionQualityIndex];
    entry->m_agentType = (hkUchar)agentType;

    void* agentData;
    if (dispatcher->m_agent3Func[agentType].m_useSepNormal) {
        entry->m_streamCommand = 4;
        entry->m_time = -1.0f;
        entry->m_separatingNormal.setZero4();
        agentData = entry + 1;
    } else {
        entry->m_streamCommand = 2;
        agentData = &entry->m_separatingNormal;
    }
    dispatcher->m_agent3Func[entry->m_agentType].m_createFunc(in, entry, agentData);
    entry->m_size = 0x80;
    return entry;
}
