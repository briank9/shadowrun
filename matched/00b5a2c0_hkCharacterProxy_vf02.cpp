// FUNCTION: 00b5a2c0 ?vf02@hkCharacterProxy@@QAEXPAUhkEntity@@@Z
// STATUS: PARTIAL
// FLAGS: /O2 /Gy

struct hkCollidable {
    char pad00[0x10];
    signed char m_ownerOffset;
    char pad11[0x07];
    signed char m_type;
};

struct hkEntity {
    void removeListener(void* l);
};

struct ManifoldEntry {
    float m_00;
    float m_04;
    float m_08;
    float m_0c;
    float m_10;
    float m_14;
    float m_18;
    float m_1c;
    int m_20;
    int m_24;
    hkCollidable* m_28;
    int m_2c;

    __forceinline void copyFrom(const ManifoldEntry& o) {
        m_00 = o.m_00;
        m_04 = o.m_04;
        m_08 = o.m_08;
        m_0c = o.m_0c;
        m_10 = o.m_10;
        m_14 = o.m_14;
        m_18 = o.m_18;
        m_1c = o.m_1c;
        m_20 = o.m_20;
        m_24 = o.m_24;
        m_28 = o.m_28;
        m_2c = o.m_2c;
    }
};

struct hkCharacterProxy {
    char pad00[0x68];
    ManifoldEntry* m_data; // 0x68
    int m_size;            // 0x6c
    int m_cap;             // 0x70
    char pad74[0x18];
    hkEntity** m_entData;  // 0x8c
    int m_entSize;         // 0x90

    void vf02(hkEntity* entity);
};

void hkCharacterProxy::vf02(hkEntity* entity) {
    entity->removeListener((void*)((char*)this == (char*)0xc ? 0 : (char*)this));

    for (int i = m_size - 1; i >= 0; --i) {
        hkCollidable* c = m_data[i].m_28;
        hkEntity* e = (c->m_type == 2) ? (hkEntity*)((char*)c + c->m_ownerOffset) : 0;
        if (e == entity) {
            --m_size;
            m_data[i].copyFrom(m_data[m_size]);
        }
    }

    int idx = -1;
    for (int k = 0; k < m_entSize; ++k) {
        if (m_entData[k] == entity) {
            idx = k;
            break;
        }
    }
    --m_entSize;
    m_entData[idx] = m_entData[m_entSize];
}
