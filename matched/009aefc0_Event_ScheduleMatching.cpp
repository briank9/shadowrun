// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Marks the playbacks of a switch container as paused, for one game object or for all, and tells the monitor (code 0x16).
// NAME: Wwise::SwitchCntr_PausePlaybacks
// FUNCTION: 009aefc0

struct Vec16 {
    int a, b, c, d;
};

struct Big36 {
    int f[9];
};

struct GameObj {
    char pad[0xd0];
    unsigned int id;
};

struct Entry {
    Vec16 v00;
    unsigned int u10;
    int pad14;
    GameObj* pGameObj;
    Big36 big1c;
    char pad40[0x20];
    int state60;
};

struct ListNode {
    ListNode* pNext;
    int pad04;
    Entry entry;
};

extern "C" void __cdecl PostInternal(unsigned int u10, unsigned int gameObjId, Vec16 v00, int mode, Big36 big, unsigned int nodeId, int zero);

struct EventHost {
    char pad00[0xc];
    unsigned int m_id;
    char pad10[0xf0];
    ListNode* m_pFirst;

    void ScheduleMatching(GameObj* pTarget);
};

void EventHost::ScheduleMatching(GameObj* pTarget) {
    for (ListNode* p = m_pFirst; p != 0; p = p->pNext) {
        Entry* e = &p->entry;
        if (!pTarget || pTarget == e->pGameObj) {
            if (e->state60 != 1) {
                e->state60 = 1;
                PostInternal(e->u10, e->pGameObj->id, e->v00, 0x16, e->big1c, m_id, 0);
            }
        }
    }
}
