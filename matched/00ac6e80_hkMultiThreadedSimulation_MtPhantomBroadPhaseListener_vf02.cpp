// FUNCTION: 0x00ac6e80
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
struct hkPhantom {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(void* other);
};

struct hkCollidable {
    char m_pad[4];
    char m_type;
    char m_ownerOffset;
    void* getOwner() const { return (char*)this + m_ownerOffset; }
};

struct hkPair {
    const hkCollidable* m_a;
    const hkCollidable* m_b;
};

struct hkMultiThreadedSimulation {
    struct MtPhantomBroadPhaseListener {
        void vf02(const hkPair& pair);
    };
};

static inline hkPhantom* getPhantom(const hkCollidable* c) {
    char* owner = (char*)c->getOwner();
    return (hkPhantom*)(owner + owner[0x10]);
}

void hkMultiThreadedSimulation::MtPhantomBroadPhaseListener::vf02(const hkPair& pair) {
    if (pair.m_a->m_type == 2) {
        getPhantom(pair.m_a)->v6(pair.m_b->getOwner());
    }
    if (pair.m_b->m_type == 2) {
        getPhantom(pair.m_b)->v6(pair.m_a->getOwner());
    }
}
