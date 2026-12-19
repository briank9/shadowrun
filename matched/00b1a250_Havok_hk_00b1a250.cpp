// STATUS: 14.5% swap-remove loop copy order differs
// FLAGS: /O2 /Gy
struct Entity {
    char pad00[0x10];
    char body[0x80];
    int f90;
    char pad94[0x14];
    char fa8;
};

struct Solver {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void removePair(void* a, void* b, int c, void* d);
};

struct Entry {
    float f00;
    Entity* eA;
    Entity* eB;
    float f0c;
    int f10;
    int f14;
    Solver* f18;
    int f1c;
    float f20;
    float f24;
    float f28;
    float f2c;
    float f30;
    float f34;
    float f38;
    float f3c;
};

struct hkOwner {
    char pad00[0x30];
    Entry* m_data;
    int m_size;
    void hk_00b1a250(Entity* target);
};

// FUNCTION: 00b1a250
void hkOwner::hk_00b1a250(Entity* target) {
    for (int i = 0; i < m_size; ++i) {
        Entry* e = &m_data[i];
        if (e->eA == target || e->eB == target) {
            Entity* a = e->eA;
            int val = (a->fa8 == 7) ? e->eB->f90 : a->f90;
            e->f18->removePair(&a->body, &e->eB->body, val, &e->f10);
            --m_size;
            Entry* last = &m_data[m_size];
            m_data[i].f00 = last->f00;
            m_data[i].eA = last->eA;
            m_data[i].eB = last->eB;
            m_data[i].f0c = last->f0c;
            m_data[i].f10 = last->f10;
            m_data[i].f14 = last->f14;
            m_data[i].f18 = last->f18;
            m_data[i].f20 = last->f20;
            m_data[i].f24 = last->f24;
            m_data[i].f28 = last->f28;
            m_data[i].f2c = last->f2c;
            m_data[i].f30 = last->f30;
            m_data[i].f34 = last->f34;
            m_data[i].f38 = last->f38;
            m_data[i].f3c = last->f3c;
            --i;
        }
    }
}
