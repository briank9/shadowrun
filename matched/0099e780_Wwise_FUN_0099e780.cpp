// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes a state group: clears its states, lets the sounds that used it go, destroys it and takes it out of the list; returns 0x14 when it is unknown.
// NAME: Wwise::StateMgr_RemoveGroup_0099e780
// FUNCTION: 0099e780

namespace AK {
namespace MemoryMgr {
int __cdecl Free(long poolId, void* pMem);
}
}

extern long g_poolId;

struct Child {
    virtual void V0(); virtual void V4(); virtual void V8(); virtual void Vc();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2c();
    virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3c();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4c();
    virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5c();
    virtual void V60(); virtual void V64(); virtual void V68(); virtual void V6c();
    virtual void V70(); virtual void V74(); virtual void V78(); virtual void V7c();
    virtual void V80(); virtual void V84(); virtual void V88(); virtual void V8c();
    virtual void V90(); virtual void V94(); virtual void V98(); virtual void V9c();
    virtual void Va0(); virtual void Va4(); virtual void Va8(); virtual void Vac();
    virtual void Vb0(int);
    virtual void Vb4(); virtual void Vb8(); virtual void Vbc();
    virtual void Vc0(); virtual void Vc4();
    virtual void Vc8(int);
};

struct Holder {
    unsigned long m_0;
    Child* m_4;
};

struct Obj {
    virtual void V0(int);
    unsigned char pad4[0x18];
    Holder* m_1c;
    unsigned long m_20;
    unsigned long m_24;
    unsigned long m_28;

    void Term();
};

struct Pair {
    unsigned long key;
    Obj* item;
};

struct KeyArray {
    unsigned long m_0;
    Pair* m_pItems;
    Pair* m_pEnd;

    Obj** Exists(unsigned long key) {
        Pair* it = m_pItems;
        while (it != m_pEnd) {
            if (it->key == key)
                break;
            ++it;
        }
        return (it != m_pEnd) ? &it->item : 0;
    }

    void Unset(unsigned long key);
};

struct Mgr {
    unsigned long m_0;
    KeyArray m_map;

    void Helper1(unsigned long key);
    int Wwise_FUN_0099e780(unsigned long key);
};

int Mgr::Wwise_FUN_0099e780(unsigned long key) {
    Obj** ppObj = m_map.Exists(key);
    if (ppObj) {
        Helper1(key);
        Obj* pObj = *ppObj;
        while (pObj->m_28 != 0) {
            Child* pChild = pObj->m_1c->m_4;
            pChild->Vc8(0);
            pChild->Vb0(0);
        }
        pObj->Term();
        pObj->V0(1);
        AK::MemoryMgr::Free(g_poolId, pObj);
        m_map.Unset(key);
        return 1;
    }
    return 0x14;
}
