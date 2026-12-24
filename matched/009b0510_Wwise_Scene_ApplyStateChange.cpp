// STATUS: MATCH
// DOES: [Audio] Switches a continuously playing switch container to another sound list when its switch value changes for a game object: stops sounds that are not in the new list, then starts the new list for every queued play of that object.
// NAME: Wwise::SwitchContainer_OnSwitchValueChanged
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct SwGameObj;
struct SwQueuedPlay { int d[6]; SwGameObj* m_pGameObj; };
struct SwIdList {
    unsigned int m_cap;
    unsigned int* m_begin;
    unsigned int* m_end;

    struct Iterator {
        unsigned int* m_pItem;
        __forceinline Iterator& operator++() { ++m_pItem; return *this; }
        __forceinline unsigned int& operator*() const { return *m_pItem; }
        __forceinline bool operator!=(const Iterator& o) const { return m_pItem != o.m_pItem; }
    };
    __forceinline Iterator Begin() const { Iterator r; r.m_pItem = m_begin; return r; }
    __forceinline Iterator End() const { Iterator r; r.m_pItem = m_end; return r; }
    __forceinline bool Contains(unsigned int id) const {
        for (Iterator it = Begin(); it != End(); ++it) if (*it == id) return true;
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
struct SwNodeParams { unsigned char m_bFirstOnly; unsigned char m_bContinue; short pad; int f4, f8, fc; };
struct SwParamNode { SwParamNode* next; unsigned int key; SwNodeParams item; };
struct SwParamMap {
    SwParamNode* m_head;
    __forceinline SwNodeParams* Exists(unsigned int key) {
        for (SwParamNode* p = m_head; p; p = p->next) if (p->key == key) return &p->item;
        return 0;
    }
};
struct SwSwitchHist { unsigned int m_switch; int m_count; };
struct SwHistMgr {
    SwSwitchHist GetHist(SwGameObj* p, int id);
    int SetHist(SwGameObj* p, int id, SwSwitchHist* h);
    void RemoveHist(int id, SwGameObj* p);
};
extern SwHistMgr* g_pSwHistMgr;
void __cdecl Sw_MonitorError(int code);
struct SwQueueNode { SwQueueNode* next; int id; SwQueuedPlay item; };
struct SwQueue {
    SwQueueNode* m_first;
    struct Iterator {
        SwQueueNode* m_pItem;
        __forceinline Iterator& operator++() { m_pItem = m_pItem->next; return *this; }
        __forceinline Iterator operator++(int) { Iterator r = *this; m_pItem = m_pItem->next; return r; }
        __forceinline SwQueuedPlay& operator*() const { return m_pItem->item; }
        __forceinline bool operator!=(const Iterator& o) const { return m_pItem != o.m_pItem; }
    };
    __forceinline Iterator Begin() const { Iterator r; r.m_pItem = m_first; return r; }
    __forceinline Iterator End() const { Iterator r; r.m_pItem = 0; return r; }
};
struct SwContainer {
    char pad00[0xc];
    int m_id;               // +0x0c
    char pad10[0xa8];
    unsigned int m_defaultSwitch; // +0xb8
    bool m_bContinuous;     // +0xbc
    SwSwitchMap m_map;      // +0xc0
    char padc4[0x1c];
    SwParamMap m_params;    // +0xe0
    char pade4[0x1c];
    SwQueue m_queue;        // +0x100

    __forceinline void GetNodeParams(unsigned int id, SwNodeParams& out) {
        SwNodeParams* p = m_params.Exists(id);
        if (p) out = *p;
        else { out.m_bContinue = 0; out.m_bFirstOnly = 0; out.f4 = 0; out.fc = 0; out.f8 = 0; }
    }
    int StopPrevious(SwIdList* pPrev, SwIdList* pList, SwGameObj* p);
    int PlayQueued(unsigned int id, SwQueuedPlay* q);
    int OnSwitchValueChanged(unsigned int sw, SwGameObj* p);
};

// FUNCTION: 009b0510
int SwContainer::OnSwitchValueChanged(unsigned int sw, SwGameObj* p) {
    int res = 1;
    SwSwitchHist hist = g_pSwHistMgr->GetHist(p, m_id);
    if (sw != hist.m_switch) {
        SwIdList* pPrev = m_map.Exists(hist.m_switch);
        SwIdList* pList = m_map.Exists(sw);
        if (!pList) {
            sw = m_defaultSwitch;
            pList = m_map.Exists(sw);
            if (!pList) Sw_MonitorError(0x3ed);
        }
        res = StopPrevious(pPrev, pList, p);
        g_pSwHistMgr->RemoveHist(m_id, p);
        SwSwitchHist cur;
        cur.m_count = 0;
        cur.m_switch = (unsigned int)-1;
        for (SwQueue::Iterator q = m_queue.Begin(); q != m_queue.End(); q++) {
            if (cur.m_switch == sw) {
                ++cur.m_count;
            } else {
                cur.m_switch = sw;
                cur.m_count = 1;
            }
            SwQueuedPlay* pi = &*q;
            if (pi->m_pGameObj == p && pList) {
                for (SwIdList::Iterator it = pList->Begin(); it != pList->End(); ++it) {
                    unsigned int id = *it;
                    SwNodeParams np;
                    GetNodeParams(id, np);
                    if (np.m_bContinue && pPrev && pPrev->Contains(id)) continue;
                    res = PlayQueued(id, pi);
                }
            }
        }
        g_pSwHistMgr->SetHist(p, m_id, &cur);
    }
    return res;
}
