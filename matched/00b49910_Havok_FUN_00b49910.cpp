// STATUS: 56.9% ctor storing fields then calling getName()
// FLAGS: /O2 /Gy
struct ClassDesc {
    const char* getName() const;
};
struct Pair {
    int m_a;
    const ClassDesc* m_cls;
};
struct hk_00b49910 {
    void* m_f00;
    const char* m_name;
    int m_f08;
    const ClassDesc* m_cls;
    void init(void* a, const Pair* b);
};
// FUNCTION: 00b49910
void hk_00b49910::init(void* a, const Pair* b) {
    m_f00 = a;
    m_f08 = b->m_a;
    const ClassDesc* cls = b->m_cls;
    m_cls = cls;
    if (cls != 0) {
        m_name = cls->getName();
    } else {
        m_name = 0;
    }
}
