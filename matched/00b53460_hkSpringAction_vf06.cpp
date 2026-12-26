// STATUS: 100.0% MATCH
// FUNCTION: 00b53460
// FLAGS: /O2 /Gy
// DOES: [Physics] Creates a copy of a spring for two other bodies.
// NAME: hkSpringAction_clone
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsThreadMemory;
struct hkMemory { void* allocateChunk(int size, int memType); };
static __forceinline hkMemory& getMem() { return *(hkMemory*)TlsGetValue(g_tlsThreadMemory); }
struct hkEntity;
struct hkClone { hkEntity** m_entities; int m_type; };
struct hkSpringAction {
    char pad4[0xc];
    int m_10;
    char pad14[0x1c];
    float m_30, m_34, m_38, m_3c, m_40, m_44, m_48, m_4c, m_50, m_54, m_58;
    unsigned char m_5c, m_5d;
    hkSpringAction* ctor(hkEntity* a, hkEntity* b, int arg);
    virtual int vf00(); virtual int vf01(); virtual int vf02();
    virtual int vf03(); virtual int vf04(); virtual int vf05();
    virtual hkSpringAction* clone(hkClone* c1, hkClone* c2);
};
hkSpringAction* hkSpringAction::clone(hkClone* c1, hkClone* c2) {
    if (c1->m_type != 2) return 0;
    if (c2->m_type != 0) return 0;
    hkSpringAction* res = (hkSpringAction*)getMem().allocateChunk(0x60, 0x27);
    *(unsigned short*)((char*)res + 4) = 0x60;
    res = res->ctor(c1->m_entities[0], c1->m_entities[1], m_10);
    res->m_30 = m_30; res->m_34 = m_34; res->m_38 = m_38; res->m_3c = m_3c;
    res->m_40 = m_40; res->m_44 = m_44; res->m_48 = m_48; res->m_4c = m_4c;
    res->m_50 = m_50; res->m_54 = m_54; res->m_58 = m_58;
    res->m_5c = m_5c; res->m_5d = m_5d;
    return res;
}
