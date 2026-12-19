// FUNCTION: 0x00ac6ee0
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
    virtual void v7();
    virtual void v8(void* other);
};

struct hkCollidable {
    char m_pad[4];
    char m_type;
    char m_ownerOffset;
};

struct hkPair {
    hkCollidable* m_a;
    hkCollidable* m_b;
};

struct hkMultiThreadedSimulation {
    struct MtPhantomBroadPhaseListener {
        void vf03(const hkPair* pair);
    };
};

void hkMultiThreadedSimulation::MtPhantomBroadPhaseListener::vf03(const hkPair* pair) {
    hkCollidable* a = pair->m_a;
    if (a->m_type == 2) {
        char* ownerA = (char*)a + a->m_ownerOffset;
        hkPhantom* phA = (hkPhantom*)(ownerA + ownerA[0x10]);
        phA->v8((char*)pair->m_b + pair->m_b->m_ownerOffset);
    }
    hkCollidable* b = pair->m_b;
    if (b->m_type == 2) {
        char* ownerB = (char*)b + b->m_ownerOffset;
        hkPhantom* phB = (hkPhantom*)(ownerB + ownerB[0x10]);
        phB->v8((char*)pair->m_a + pair->m_a->m_ownerOffset);
    }
}
