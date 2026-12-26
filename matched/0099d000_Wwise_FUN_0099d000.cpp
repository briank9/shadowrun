// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x0099d000
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Finds the sound state with the given number and tells all sound objects that use it that its values have changed.
// NAME: Wwise::StateMgr_NotifyStateModified

struct Hold {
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
    virtual void Vf42() = 0;
    virtual void Vf43() = 0;
    virtual void Vf44() = 0;
    virtual void Vf45() = 0;
    virtual void Vf46() = 0;
    virtual void Vf47() = 0;
    virtual void Vf48() = 0;
    virtual void Vf49() = 0;
    virtual void Vf50() = 0;
    virtual void Vf51() = 0;
    virtual void Vf52() = 0;
    virtual void Vf53() = 0;
    virtual void Vf54() = 0;
    virtual void Vf55() = 0;
    virtual void Vf56() = 0;
    virtual void Vf57() = 0;
    virtual void Vf58() = 0;
    virtual void Vf59() = 0;
};

struct Sub {
    int pad[3];
    void* key;
};

struct Ref {
    Ref* pNext;
    Hold* pHold;
};

struct Obj {
    int pad0[3];
    Sub* pSub;
    int pad1[3];
    Ref* pRefs;
};

struct Entry {
    void* a;
    Obj* pObj;
};

struct Table {
    int pad[2];
    Entry* m_pItems;
    Entry* m_pEnd;

    void Notify(void* key);
};

void Table::Notify(void* key) {
    for (Entry* it = m_pItems; it != m_pEnd; ++it) {
        Obj* pObj = it->pObj;
        if (pObj->pSub && pObj->pSub->key == key) {
            for (Ref* r = pObj->pRefs; r; r = r->pNext) {
                r->pHold->Vf59();
            }
            return;
        }
    }
}
