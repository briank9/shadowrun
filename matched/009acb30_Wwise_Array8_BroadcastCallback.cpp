// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009acb30
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes three values on to all children that are playing.
// NAME: Wwise::ParentNode_ForwardSlot12

struct Child {
    char pad[0x14];
    short m_active;
    virtual void Vf0() = 0;
    virtual void Vf1() = 0;
    virtual void Vf2() = 0;
    virtual void Vf3() = 0;
    virtual void Vf4() = 0;
    virtual void Vf5() = 0;
    virtual void Vf6() = 0;
    virtual void Vf7() = 0;
    virtual void Vf8() = 0;
    virtual void Vf9() = 0;
    virtual void Vf10() = 0;
    virtual void Vf11() = 0;
    virtual void Vf12() = 0;
    virtual void Vf13() = 0;
    virtual void Vf14() = 0;
    virtual void Vf15() = 0;
    virtual void Vf16() = 0;
    virtual void Vf17() = 0;
    virtual void Vf18(int a, int b, int c) = 0;
    bool IsActive() const { return m_active != 0; }
};

struct Entry {
    int key;
    Child* pChild;
};

struct Parent {
    char pad[0xa4];
    Entry* m_pItems;
    Entry* m_pEnd;

    void Broadcast(int a, int b, int c);
};

void Parent::Broadcast(int a, int b, int c) {
    for (Entry* it = m_pItems; it != m_pEnd; ++it) {
        Child* p = it->pChild;
        if (p->IsActive())
            p->Vf18(a, b, c);
    }
}
