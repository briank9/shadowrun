// FUNCTION: 006de280
// STATUS: PARTIAL

struct Sub {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
};

struct Base {
    void** vftable;
    ~Base(); // 0x6ddfb0? wait check tail
};

struct Fountain : Base {
    char pad4[0x44];
    Sub* m_48;
    Sub* m_4c;
    Sub* m_50;
    Sub* m_54;
    Sub* m_58;
    Sub* m_5c;
    Sub* m_60;
    Sub* m_64;

    ~Fountain();
};

Fountain::~Fountain() {
    vftable = (void**)0x00f4101c;
    m_48->vf04();
    m_4c->vf04();
    m_50->vf04();
    m_54->vf04();
    m_58->vf04();
    m_5c->vf04();
    m_60->vf04();
    m_64->vf04();
}
