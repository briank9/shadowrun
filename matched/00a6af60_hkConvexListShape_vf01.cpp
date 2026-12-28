// STATUS: MATCH
// FUNCTION: 00a6af60
// NAME: hkConvexListShape::vf01
// SIZE: 126
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Physics] Reports the list and all shapes in it to the memory statistics.

struct hkSerializer {
    virtual void vf0();
    virtual void begin(const char* name, int type, void* self);
    virtual void writeArray(const char* name, int type, void* data, int size, int cap);
    virtual void writePtr(const char* name, int type, void* ptr);
    virtual void vf4();
    virtual void vf5();
    virtual void end();
};

struct hkConvexListShape {
    char pad0[0x44];
    void** m_childPtrs;         // 0x44
    int m_size;                 // 0x48
    int m_capacityAndFlags;     // 0x4c
    void vf01(hkSerializer* s);
};

void hkConvexListShape::vf01(hkSerializer* s) {
    s->begin("ConvexListShape", 1, this);
    if ((m_capacityAndFlags & 0x80000000) == 0) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        s->writeArray("ChildPtrs", 1, m_childPtrs, m_size * 4, cap * 4);
    }
    for (int i = 0; i < m_size; i++) {
        s->writePtr("Child", 1, m_childPtrs[i]);
    }
    s->end();
}
