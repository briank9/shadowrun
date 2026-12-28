// STATUS: MATCH
// FUNCTION: 009afc70
// FLAGS: /O2 /Gy
// DOES: [Audio] Plays a child of a switch container, given by its id, with the fade time of that child and a copy of the user data.
// NAME: Wwise::SwitchCntr_PlayNode
// COMPILER: 1310

#include <string.h>

struct LocalParam {
    unsigned long m_0;
    unsigned long m_4;
};

struct LocalBuf {
    unsigned long size;
    unsigned char buf1[0x20];
    unsigned char buf2[0x20];
};

struct Msg {
    unsigned char pad0[0x18];
    unsigned long m_18;
    unsigned long m_1c;
    unsigned char m_20[0x20];
    unsigned char m_40[0x20];
    unsigned long m_60;
};

struct Target {
    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual int V14(unsigned long a1, LocalParam* pParam, Msg* pMsg, LocalBuf* pBuf, unsigned long a5, int a6);
};

struct HashTable {
    Target* FindAndRef(unsigned long id);
};

struct GlobalMgr {
    unsigned long m_0;
    HashTable m_table;
};

extern GlobalMgr* g_pGlobalMgr;

struct EntryPayload {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_c;
};

struct MapNode {
    MapNode* pNext;
    unsigned long key;
    EntryPayload payload;
};

struct EventDispatcher {
    unsigned char pad0[0xe0];
    MapNode* m_pFirst;

    EntryPayload* Exists(unsigned long key) {
        MapNode* p = m_pFirst;
        while (p) {
            if (p->key == key)
                return &p->payload;
            p = p->pNext;
        }
        return 0;
    }

    unsigned long GetFadeTime(unsigned long key) {
        EntryPayload* p = Exists(key);
        if (p) return p->m_c;
        return 0;
    }

    int Audio_DispatchEventById(unsigned long id, Msg* pMsg);
};

int EventDispatcher::Audio_DispatchEventById(unsigned long id, Msg* pMsg) {
    Target* pTarget = g_pGlobalMgr->m_table.FindAndRef(id);
    if (pTarget) {
        LocalParam lp;
        lp.m_4 = 4;
        lp.m_0 = GetFadeTime(id);

        LocalBuf lb;
        lb.size = pMsg->m_1c;
        memcpy(lb.buf1, pMsg->m_20, lb.size);
        memcpy(lb.buf2, pMsg->m_40, lb.size);

        int res = pTarget->V14(pMsg->m_18, &lp, pMsg, &lb, pMsg->m_60, 0);
        pTarget->V8();
        return res;
    }
    return 2;
}
