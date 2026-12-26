// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b7310
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Ends the muting of a sound object for every game object for which it was muted, with a fade when wanted.
// NAME: Wwise::Node_UnmuteAllObjects

struct Item {
    int pad0[3];
    int id;
    char pad1[0x24];
    signed char flag;
};

struct Entry {
    int key;
    Item* pItem;
};

struct Obj {
    char pad[0x70];
    Entry* m_pItems;
    Entry* m_pEnd;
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
    virtual void Vf18() = 0;
    virtual void Vf19() = 0;
    virtual void Vf20() = 0;
    virtual void Vf21() = 0;
    virtual void Vf22() = 0;
    virtual void Vf23() = 0;
    virtual void Vf24() = 0;
    virtual void Vf25() = 0;
    virtual void Vf26() = 0;
    virtual void Vf27() = 0;
    virtual void Vf28() = 0;
    virtual void Vf29() = 0;
    virtual void Vf30() = 0;
    virtual void Vf31() = 0;
    virtual void Vf32() = 0;
    virtual void Vf33() = 0;
    virtual void Vf34() = 0;
    virtual void Vf35() = 0;
    virtual void Vf36() = 0;
    virtual void Vf37() = 0;
    virtual void Vf38() = 0;
    virtual void Vf39() = 0;
    virtual void Vf40() = 0;
    virtual void Vf41() = 0;
    virtual void Vf42(int id, int a, int b) = 0;

    void Broadcast(int a, int b);
};

void Obj::Broadcast(int a, int b) {
    for (Entry* it = m_pItems; it != m_pEnd; ++it) {
        Item* p = it->pItem;
        if (p->flag != -1)
            Vf42(p->id, a, b);
    }
}
