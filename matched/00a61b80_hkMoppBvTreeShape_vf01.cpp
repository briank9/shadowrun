// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Reports the memory used by a mopp shape and its child to a statistics collector.
// NAME: hkMoppBvTreeShape_calcContentStatistics
struct hkShape {
    char pad[0x24];
    int m_size;
};

struct hkReporter {
    virtual void vf00();
    virtual void vf01(const char* name, int a, void* p);
    virtual void vf02(const char* name, int a, void* p, int size, int b);
    virtual void vf03(const char* name, int a, void* p);
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
};

struct hkMoppBvTreeShape {
    virtual void vf00();
    virtual void vf01(hkReporter* r);
    char pad[0x10];
    void* m_code;
    hkShape* m_child;
};

// FUNCTION: 00a61b80
void hkMoppBvTreeShape::vf01(hkReporter* r) {
    r->vf01("MoppShape", 1, this);
    r->vf03("Mesh", 1, m_code);
    r->vf02("Mopp", 1, m_child, m_child->m_size, 0);
    r->vf06();
}
