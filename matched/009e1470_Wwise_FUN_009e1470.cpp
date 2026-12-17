// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009e1470
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

struct Item {
    int f0;
    float f4;
    int f8;
    int fc;
};

struct Obj {
    int pad0[4];
    Item* m_pItems;
    int pad1[52];
    unsigned int m_uCount;

    void Clear();
};

void Obj::Clear() {
    for (unsigned int i = 0; i < m_uCount; ++i) {
        Item* p = &m_pItems[i];
        p->f4 = 0.0f;
    }
}
