// FUNCTION: 00aa5d30
// NAME: hkWorld::vf01
// SIZE: 1221
// COMPILER: RTM
// FLAGS: /O2 /Gy

struct hkSerializer {
    virtual void vf0();
    virtual void begin(const char* name, int type, void* self);
    virtual void writeArray(const char* name, int type, void* data, int size, int cap);
    virtual void writePtr(const char* name, int type, void* ptr);
};

struct hkArrayPtr {
    void** m_data;
    int m_size;
    int m_capacityAndFlags;
};

struct hkWorld {
    char pad0[0x20];
    void* m_fixedIsland;        // 0x20
    int pad1;
    hkArrayPtr m_activeIslands; // 0x28
    hkArrayPtr m_inactiveIslands; // 0x34
    char pad2[0xa8];
    hkArrayPtr m_phantoms;      // 0xe8
    void vf01(hkSerializer* s);
};

void hkWorld::vf01(hkSerializer* s) {
    s->begin("hkWorld", 2, this);
    for (int i = m_activeIslands.m_size - 1; i >= 0; i--) {
        s->writePtr("Active", 8, m_activeIslands.m_data[i]);
    }
    for (int i = m_inactiveIslands.m_size - 1; i >= 0; i--) {
        s->writePtr("Inactive", 8, m_inactiveIslands.m_data[i]);
    }
    s->writePtr("Fixed", 8, m_fixedIsland);
    if ((m_phantoms.m_capacityAndFlags & 0x80000000) == 0) {
        int cap = m_phantoms.m_capacityAndFlags & 0x3fffffff;
        s->writeArray("PhantomPtrs", 4, m_phantoms.m_data, m_phantoms.m_size * 4, cap * 4);
    }
    for (int i = 0; i < m_phantoms.m_size; i++) {
        s->writePtr("Phantoms", 2, m_phantoms.m_data[i]);
    }
}
