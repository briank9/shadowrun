// STATUS: MATCH
// NAME: Wwise::SwitchContainer_PlayInternal
// DOES: [Audio] Plays a switch container: looks up the list of sounds for the current switch value of the game object (or the default value), plays each of them, and keeps the continuous playback list going when nothing could be played.
// FUNCTION: 0x009b1590
// COMPILER: 1310
// FLAGS: /O2 /Gy
#include <string.h>

struct SwGameObj { char pad00[0xd0]; int m_gameObjId; };
struct SwUserData { int d[4]; };
struct SwUserParams { SwUserData m_data; int m_playingId; int m_14; };
struct SwPath { int m_count; unsigned char m_keys[0x20]; };
struct SwPlayHistory {
    SwPath m_path;
    unsigned char m_ex[0x20];
    SwPlayHistory() {}
    __forceinline SwPlayHistory& operator=(const SwPlayHistory& o) {
        m_path.m_count = o.m_path.m_count;
        memcpy(m_path.m_keys, o.m_path.m_keys, m_path.m_count);
        memcpy(m_ex, o.m_ex, m_path.m_count);
        return *this;
    }
};
struct SwQueuedPlay {
    SwUserParams m_user;      // +0x00
    SwGameObj* m_pGameObj;    // +0x18
    SwPlayHistory m_history;  // +0x1c
    int m_60;
    int m_64;
};
struct SwQueue { int AddLast(const SwQueuedPlay& r); };

struct SwPlayable;
struct SwContainer;
struct SwContList;
struct SwContItem { int d0, d4; int m_playlist; SwContainer* m_pOwner; SwContList* m_pPrev; };
struct SwContIter { SwContItem* m_pItem; __forceinline SwContItem& operator*() const { return *m_pItem; } };
struct SwContItems { __forceinline SwContIter Begin() const { SwContIter r; r.m_pItem = m_begin; return r; } unsigned int m_cap; SwContItem* m_begin; SwContItem* m_end; SwContItem* AddLast(); };
struct SwContList {
    virtual void Destroy(int flag);
    SwContItems m_items;
    long m_ref;
    void AddRef();
    void Release();
    static SwContList* Create();
};
struct SwContListPtr {
    SwContList* m_pT;
    __forceinline SwContListPtr() : m_pT(0) {}
    __forceinline operator SwContList*() const { return m_pT; }
    __forceinline SwContList* operator->() const { return m_pT; }
    __forceinline ~SwContListPtr() { if (m_pT) { m_pT->Release(); m_pT = 0; } }
    __forceinline void operator=(SwContList* p) { if (p) p->AddRef(); if (m_pT) m_pT->Release(); m_pT = p; }
    __forceinline void Attach(SwContList* p) { if (m_pT) m_pT->Release(); m_pT = p; }
};
struct SwTimers { void IncCount(int p); void DecCount(int p); };
struct SwPathInfos { void IncCount(int p); void DecCount(int p); };
struct SwPlayingMgr { void AddRefPlaying(int id); };
extern SwTimers* g_pSwTimers;
extern SwPathInfos* g_pSwPathInfos;
extern SwPlayingMgr* g_pSwPlayingMgr;

struct SwContParams {
    int m_timerA;      // +0x00
    int m_timerB;       // +0x04
    int* m_pPathInfo;       // +0x08
    unsigned char m_c;
    unsigned char m_d;
    SwContListPtr m_spContList;  // +0x10
    int m_14;
    __forceinline SwContParams(SwContParams* p) {
        m_d = p->m_d;
        m_c = p->m_c;
        m_timerB = p->m_timerB;
        m_timerA = p->m_timerA;
        m_pPathInfo = p->m_pPathInfo;
        m_14 = p->m_14;
    }
    __forceinline void AddRefs() {
        if (g_pSwTimers) {
            if (m_timerA) g_pSwTimers->IncCount(m_timerA);
            if (m_timerB) g_pSwTimers->IncCount(m_timerB);
            if (*m_pPathInfo) g_pSwPathInfos->IncCount(*m_pPathInfo);
        }
    }
};

struct SwIdList {
    unsigned int m_cap;
    unsigned int* m_begin;
    unsigned int* m_end;

    struct Iterator {
        unsigned int* m_pItem;
        __forceinline Iterator& operator++() { ++m_pItem; return *this; }
        __forceinline unsigned int& operator*() { return *m_pItem; }
        __forceinline bool operator!=(const Iterator& o) const { return m_pItem != o.m_pItem; }
    };
    __forceinline Iterator Begin() const { Iterator r; r.m_pItem = m_begin; return r; }
    __forceinline Iterator End() const { Iterator r; r.m_pItem = m_end; return r; }
    __forceinline unsigned int Length() const { return (unsigned int)(m_end - m_begin); }
    __forceinline bool Contains(unsigned int id) const {
        for (unsigned int* p = m_begin; p != m_end; ++p) if (*p == id) return true;
        return false;
    }
};
struct SwSwitchNode { SwSwitchNode* next; unsigned int key; SwIdList item; };
struct SwSwitchMap {
    SwSwitchNode* m_head;
    __forceinline SwIdList* Exists(unsigned int key) {
        for (SwSwitchNode* p = m_head; p; p = p->next) if (p->key == key) return &p->item;
        return 0;
    }
};
struct SwSwitchHist { unsigned int m_switch; int m_count; };
struct SwHistMgr {
    SwSwitchHist GetHist(SwGameObj* p, int id);
    int SetHist(SwGameObj* p, int id, SwSwitchHist* h);
};
extern SwHistMgr* g_pSwHistMgr;

struct SwNodeParams { bool m_bFirstOnly; bool m_bContinue; int f4, f8, fc; };
struct SwPlayable {
    virtual void v00();
    virtual void AddRef();
    virtual void Release();
    virtual void v0c();
    virtual void v10();
    virtual int Play(SwGameObj* p1, int p2, SwUserParams* p4, SwPlayHistory* p5, int p6, int p7);
    virtual int PlayContinuous(SwGameObj* p1, int p2, SwContParams* p3, SwUserParams* p4, SwPlayHistory* p5, int p6, int p7, int p8, int p9);
};
struct SwIndex { SwPlayable* GetPtrAndAddRef(unsigned int id); };
struct SwAudioIndex { int m_0; SwIndex m_idx; };
extern SwAudioIndex* g_pSwIndex;

void __cdecl Sw_MonitorError(int code);
void __cdecl Sw_MonitorObject(int playingId, int gameObj, SwUserData user, int reason, SwPath path, int id, int z);

struct SwSwitchRef { unsigned int GetSwitch(SwGameObj* p, int group, int type); };

struct SwContainerBase {
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
    V16(a) V16(b) V16(c) V16(d) V4(e0) V4(e1) V4(e2) virtual void f0(); virtual void f1(); virtual void f2();
    virtual int PlayToEnd(SwGameObj* p1, int p2, SwContParams* p3, SwUserParams* p4, SwPlayHistory* p5, int p6, int p8, int p9);  // +0x13c
};
struct SwContainer : SwContainerBase {
    char pad04[8];
    int m_id;               // +0x0c
    char pad10[0x9c];
    SwSwitchRef m_switchRef;  // +0xac
    char padad[3];
    int m_groupType;        // +0xb0
    int m_groupId;          // +0xb4
    unsigned int m_defaultSwitch; // +0xb8
    bool m_bContinuous;     // +0xbc
    SwSwitchMap m_map;      // +0xc0
    char padc4[0x3c];
    SwQueue m_queue;        // +0x100

    int AcquireContList(SwContList* p);
    SwContList* ReleaseContList(SwContList* p);
    int ReleaseContListAlt(SwContList* p);
    int PrepareSwitch(unsigned int sw, SwGameObj* p);
    void GetNodeParams(unsigned int id, SwNodeParams* out);
    int PlayInternal(SwGameObj* p1, int p2, SwContParams* p3, SwUserParams* p4, SwPlayHistory* p5, int p6, int p7, int p8, int p9, bool p10);
};

int SwContainer::PlayInternal(SwGameObj* p1, int p2, SwContParams* p3, SwUserParams* p4, SwPlayHistory* p5, int p6, int p7, int p8, int p9, bool p10) {
    int res = 2;
    unsigned int sw = m_switchRef.GetSwitch(p1, m_groupId, m_groupType);

    if (m_bContinuous) {
        SwQueuedPlay q;
        q.m_60 = p6;
        q.m_pGameObj = p1;
        q.m_user = *p4;
        q.m_history = *p5;
        if (!m_queue.AddLast(q)) return res;
        Sw_MonitorObject(p4->m_playingId, p1->m_gameObjId, p4->m_data, 0x14, p5->m_path, m_id, 0);
        g_pSwPlayingMgr->AddRefPlaying(p4->m_playingId);
    }
    if (p10 && p3->m_spContList.m_pT) AcquireContList(p3->m_spContList);

    int uNumPlayed = 0;
    int uNumTried = 0;
    SwIdList* pList = m_map.Exists(sw);
    if (!pList) {
        sw = m_defaultSwitch;
        pList = m_map.Exists(sw);
    }
    if (!pList) {
        Sw_MonitorError(0x3ed);
    } else {
        SwSwitchHist hist = g_pSwHistMgr->GetHist(p1, m_id);
        SwIdList* pPrev = m_map.Exists(hist.m_switch);
        if (!m_bContinuous && sw != hist.m_switch) PrepareSwitch(sw, p1);
        if (hist.m_switch == sw) {
            ++hist.m_count;
        } else {
            hist.m_switch = sw;
            hist.m_count = 1;
        }
        bool bFirst = hist.m_count == 1;
        g_pSwHistMgr->SetHist(p1, m_id, &hist);

        for (SwIdList::Iterator it = pList->Begin(); it != pList->End(); ++it) {
            unsigned int id = *it;
            SwNodeParams np;
            GetNodeParams(id, &np);
            if (m_bContinuous && np.m_bContinue && pPrev && pPrev->Contains(id)) continue;
            if ((bFirst || !np.m_bFirstOnly) && (!p9 || !uNumPlayed)) {
                SwPlayable* pNode = g_pSwIndex->m_idx.GetPtrAndAddRef(id);
                if (pNode) {
                    if (!p10) {
                        res = pNode->Play(p1, p2, p4, p5, p6, p7);
                    } else {
                        SwContParams cont(p3);
                        cont.AddRefs();
                        if (pList->Length() == 1) {
                            cont.m_spContList = ReleaseContList(p3->m_spContList);
                            res = 1;
                        } else {
                            cont.m_spContList.Attach(SwContList::Create());
                            res = cont.m_spContList ? 1 : 0x34;
                            if (res == 1) {
                                SwContItem* pItem = cont.m_spContList->m_items.AddLast();
                                if (pItem) {
                                    pItem->m_pPrev = p3->m_spContList;
                                    pItem->m_pOwner = this;
                                    pItem->m_playlist = (*p3->m_spContList->m_items.Begin()).m_playlist;
                                    if (pItem->m_pPrev) AcquireContList(pItem->m_pPrev);
                                } else {
                                    cont.m_spContList.Attach(0);
                                    res = 0x34;
                                }
                            }
                        }
                        if (res == 1) res = pNode->PlayContinuous(p1, p2, &cont, p4, p5, p6, p7, p8, p9);
                        if (g_pSwTimers) {
                            if (cont.m_timerA) g_pSwTimers->DecCount(cont.m_timerA);
                            if (cont.m_timerB) g_pSwTimers->DecCount(cont.m_timerB);
                        }
                        if (g_pSwPathInfos && *cont.m_pPathInfo) g_pSwPathInfos->DecCount(*cont.m_pPathInfo);
                    }
                    if (res == 1) ++uNumPlayed;
                    ++uNumTried;
                    pNode->Release();
                } else {
                    Sw_MonitorError(0x3eb);
                }
            }
        }
        if (uNumTried == 0 && !m_bContinuous)
            Sw_MonitorObject(p4->m_playingId, p1->m_gameObjId, p4->m_data, 0x19, p5->m_path, m_id, 0);
    }

    if (p10) {
        if (uNumPlayed == 0 && !m_bContinuous) {
            SwContParams cont(p3);
            cont.AddRefs();
            cont.m_spContList = ReleaseContList(p3->m_spContList);
            res = 1;
            if (cont.m_spContList) {
                res = PlayToEnd(p1, p2, &cont, p4, p5, p6, p8, p9);
                if (res == 3) res = 1;
            }
            if (g_pSwTimers) {
                if (cont.m_timerA) g_pSwTimers->DecCount(cont.m_timerA);
                if (cont.m_timerB) g_pSwTimers->DecCount(cont.m_timerB);
            }
            if (*cont.m_pPathInfo) g_pSwPathInfos->DecCount(*cont.m_pPathInfo);
        } else {
            res = ReleaseContListAlt(p3->m_spContList);
        }
    }
    return res;
}
