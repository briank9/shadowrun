// FUNCTION: 0x00b53de0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned long DWORD;
typedef unsigned short WORD;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_hkMemoryTlsSlot;

struct hkMemory {
    void* allocateChunk(int nbytes, int cls);
};

struct hkVec4 {
    float x, y, z, w;
};

struct hkEntityPair {
    void** m_entity;
    int m_flag;
};

struct hkReorientAction {
    char m_pad0[0x10];
    int m_userData;
    char m_pad14[0xc];
    hkVec4 m_rotationAxis;
    hkVec4 m_upAxis;
    float m_strength;
    float m_damping;

    hkReorientAction* init(void* entity, const hkVec4& rot, const hkVec4& up, float s, float d);
    hkReorientAction* vf06(const hkEntityPair* a, const hkEntityPair* b);
};

hkReorientAction* hkReorientAction::vf06(const hkEntityPair* a, const hkEntityPair* b) {
    if (a->m_flag != 1 || b->m_flag != 0) {
        return 0;
    }
    hkMemory* mem = (hkMemory*)TlsGetValue(g_hkMemoryTlsSlot);
    hkReorientAction* act = (hkReorientAction*)mem->allocateChunk(0x50, 0x27);
    *(WORD*)((char*)act + 4) = 0x50;
    act = act->init(*a->m_entity, m_rotationAxis, m_upAxis, m_strength, m_damping);
    act->m_userData = m_userData;
    return act;
}
