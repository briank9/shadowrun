// FUNCTION: 0x00a72270
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Constructor of the shape tree agent that keeps its child agents in a stream of memory blocks.
// NAME: hkBvTreeStreamAgent_ctor
typedef unsigned short WORD;

struct hkVec4 {
    float x, y, z, w;
    void setZero4() {
        w = 0.0f;
        z = 0.0f;
        y = 0.0f;
        x = 0.0f;
    }
};

struct hkArray {
    void* m_data;
    int m_size;
    int m_cap;
    hkArray() : m_data(0), m_size(0), m_cap(0x80000000) {}
};

extern "C" void hk_af68b0(hkArray* a);

struct hkReferencedObject {
    virtual void dtor();
    WORD m_memSizeAndFlags;
    WORD m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
};

struct hkBvTreeStreamAgent : public hkReferencedObject {
    void* m_f8;
    int m_fc;
    hkVec4 m_v10;
    hkVec4 m_v20;
    hkArray m_arr;

    hkBvTreeStreamAgent(int p1, int p2, int* p3, void* p4);
};

hkBvTreeStreamAgent::hkBvTreeStreamAgent(int p1, int p2, int* p3, void* p4)
    : m_f8(p4)
{
    (void)p1; (void)p2;
    m_fc = *p3;
    m_v10.setZero4();
    m_v20.setZero4();
    hk_af68b0(&m_arr);
}
