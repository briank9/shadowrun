// STATUS: 99.6% only the inner constraint loop SIB order: ours [data+off], original [off+data] (twice)
// FLAGS: /O2 /Gy

struct IReporter {
    virtual void m00() = 0;
    virtual void beginObject(const char* name, int kind, const void* obj) = 0;                 // 0x04
    virtual void writeArray(const char* name, int kind, const void* data, int size, int cap) = 0; // 0x08
    virtual void writePointer(const char* name, int kind, const void* ptr) = 0;               // 0x0c
    virtual void beginGroup(const char* name) = 0;                                            // 0x10
    virtual void endGroup() = 0;                                                              // 0x14
    virtual void endObject() = 0;                                                             // 0x18
};

template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
};
template <class T> struct hkSmallArray {
    T* m_data;
    unsigned short m_size;
    unsigned short m_capacityAndFlags;
};

struct ConInst {
    int pad00[3];
    void* data; // 0x0c
};

struct MasterCon {
    ConInst* inst; // 0x00
    unsigned char pad04[0x2c]; // total 0x30
};

struct Entity {
    unsigned char pad00[0x6c];
    hkSmallArray<MasterCon> m_constraintsMaster; // 0x6c
    hkArray<void*> m_constraintsSlave;           // 0x74
    hkArray<char> m_constraintRuntime;           // 0x80
};

struct IslandSub { int dummy; };
void Report_5c(IslandSub* p, IReporter* r);
void Report_5c_b(IslandSub* p, IReporter* r);

struct hkSimulationIsland {
    virtual void vf00();
    virtual void vf01(IReporter* r);
    unsigned char pad04[0x38];
    hkArray<void*> m_actions;      // 0x3c
    unsigned char pad48[0x4];
    hkArray<Entity*> m_entities;   // 0x4c
    unsigned char pad58[0x4];
    IslandSub m_sub;               // 0x5c
};

// FUNCTION: 00ad12d0
void hkSimulationIsland::vf01(IReporter* r)
{
    r->beginObject(0, 8, this);
    if ((m_entities.m_capacityAndFlags & 0x80000000) == 0)
        r->writeArray("m_entities", 8, m_entities.m_data, m_entities.m_size * 4, (m_entities.m_capacityAndFlags & 0x3fffffff) * 4);
    for (int i = 0; i < m_entities.m_size; i++)
    {
        Entity* e = m_entities.m_data[i];
        r->writePointer("entity", 2, e);
        r->beginGroup("constraints");
        if ((e->m_constraintsMaster.m_capacityAndFlags & 0x8000) == 0)
            r->writeArray("m_constraintsMaster", 8, e->m_constraintsMaster.m_data, e->m_constraintsMaster.m_size * 0x30, (e->m_constraintsMaster.m_capacityAndFlags & 0x3fff) * 0x30);
        if ((e->m_constraintsSlave.m_capacityAndFlags & 0x80000000) == 0)
            r->writeArray("m_constraintsSlave", 8, e->m_constraintsSlave.m_data, e->m_constraintsSlave.m_size * 4, (e->m_constraintsSlave.m_capacityAndFlags & 0x3fffffff) * 4);
        for (int j = 0; j < e->m_constraintsMaster.m_size; j++)
        {
            r->writePointer("constraint", 2, e->m_constraintsMaster.m_data[j].inst);
            r->writePointer("data", 1, e->m_constraintsMaster.m_data[j].inst->data);
        }
        if ((e->m_constraintRuntime.m_capacityAndFlags & 0x80000000) == 0)
            r->writeArray("m_constraintRuntime", 4, e->m_constraintRuntime.m_data, e->m_constraintRuntime.m_size, e->m_constraintRuntime.m_capacityAndFlags & 0x3fffffff);
        r->endGroup();
    }
    if ((m_actions.m_capacityAndFlags & 0x80000000) == 0)
        r->writeArray("m_actions", 8, m_actions.m_data, m_actions.m_size * 4, (m_actions.m_capacityAndFlags & 0x3fffffff) * 4);
    for (int k = 0; k < m_actions.m_size; k++)
        r->writePointer("action", 2, m_actions.m_data[k]);
    Report_5c(&m_sub, r);
    r->beginGroup("sub");
    Report_5c_b(&m_sub, r);
    r->endGroup();
    r->endObject();
}
