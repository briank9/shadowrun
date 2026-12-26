// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b4de0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes three values on to all children that are playing.
// NAME: Wwise::ActiveParent_ForwardSlot12

struct Child {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual void Vf48(int a, int b, int c);

    int pad[5];
    short m_active;
    bool IsActive() const { return m_active != 0; }
};

struct Entry {
    int key;
    Child* pChild;
};

struct Owner {
    int pad[26];
    Entry* m_pFirst;
    Entry* m_pEnd;

    void ForEach(int a, int b, int c);
};

void Owner::ForEach(int a, int b, int c) {
    for (Entry* it = m_pFirst; it != m_pEnd; ++it) {
        Child* p = it->pChild;
        if (p->IsActive()) {
            p->Vf48(a, b, c);
        }
    }
}
