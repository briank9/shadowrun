// STATUS: 22.9%
// FUNCTION: 00b53460
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsThreadMemory; // 0x195b754

struct hkMemory {
    void* allocateChunk(int size, int memType); // 0xa49c70
};

static __forceinline hkMemory& getMem() {
    return *(hkMemory*)TlsGetValue(g_tlsThreadMemory);
}

struct hkEntity;
struct hkConstraintInstance;

struct hkClone {
    hkEntity** m_entities;
    int m_type;
};

struct hkSpringAction {
    void** vftable;
    char pad4[0xc];
    float m_restLength; // +0x10
    char pad14[0x1c];
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    unsigned char m_5c;
    unsigned char m_5d;

    hkSpringAction* ctor(hkEntity* a, hkEntity* b, float restLength); // 0xb53280?
    virtual int vf00();
    virtual int vf01();
    virtual int vf02();
    virtual int vf03();
    virtual int vf04();
    virtual int vf05();
    virtual hkSpringAction* clone(hkClone* c1, hkClone* c2);
};

hkSpringAction* hkSpringAction::clone(hkClone* c1, hkClone* c2) {
    if (c1->m_type != 2 || c2->m_type != 0) {
        return 0;
    }
    hkSpringAction* res = (hkSpringAction*)getMem().allocateChunk(0x60, 0x27);
    *(unsigned short*)((char*)res + 4) = 0x60;
    res = res->ctor(c1->m_entities[0], c1->m_entities[1], m_restLength);
    res->m_30 = m_30;
    res->m_34 = m_34;
    res->m_38 = m_38;
    res->m_3c = m_3c;
    res->m_40 = m_40;
    res->m_44 = m_44;
    res->m_48 = m_48;
    res->m_4c = m_4c;
    res->m_50 = m_50;
    res->m_54 = m_54;
    res->m_58 = m_58;
    res->m_5c = m_5c;
    res->m_5d = m_5d;
    return res;
}
