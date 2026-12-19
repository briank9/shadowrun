// STATUS: MATCH
// FLAGS: /O2 /Gy

struct Listener {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(void* other);
    virtual void vf1c();
    virtual void vf20(void* other);
};

struct BroadPhaseHandle {
    char m_pad00[4];
    char m_type;
    signed char m_ownerOffset;

    char* getOwner() { return (char*)this + m_ownerOffset; }
};

struct Pair {
    BroadPhaseHandle* m_a;
    BroadPhaseHandle* m_b;
};

struct BorderListener {
    void notify(Pair* pair);
};

// FUNCTION: 00ac6f40
void BorderListener::notify(Pair* pair) {
    if (pair->m_a->m_type == 3 && pair->m_b->m_type == 3) {
        return;
    }
    if (pair->m_a->m_type == 3) {
        char* oa = pair->m_a->getOwner();
        char* ob = pair->m_b->getOwner();
        Listener* la = (Listener*)(oa + (signed char)oa[0x10]);
        la->vf18(ob);
    }
    if (pair->m_b->m_type == 3) {
        char* ob = pair->m_b->getOwner();
        char* oa = pair->m_a->getOwner();
        Listener* lb = (Listener*)(ob + (signed char)ob[0x10]);
        lb->vf18(oa);
    }
}
