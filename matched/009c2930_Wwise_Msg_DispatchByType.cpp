// STATUS: MATCH
// NAME: Wwise::Msg_DispatchByType
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stops, pauses or resumes everything that another sound event plays: its waiting actions and its sound objects.
struct ChildItem {
    unsigned char pad00[0x0c];
    int id0c; // 0x0c
    int id10; // 0x10
    int type; // 0x14
};

struct TargetObj {
    virtual void v0();
    virtual void v4();
    virtual void Release(); // 0x08
    void CallA(int param);  // 0x9aa560
    void CallB(int param);  // 0x9aa5a0
    void CallC(int param);  // 0x9aa5e0
};

struct Iterator {
    ChildItem** p;
    Iterator& operator++() { ++p; return *this; }
    ChildItem*& operator*() const { return *p; }
    bool operator!=(const Iterator& o) const { return p != o.p; }
};
struct ItemArray {
    ChildItem** first; ChildItem** last;
    Iterator Begin() const { Iterator i; i.p = first; return i; }
    Iterator End() const { Iterator i; i.p = last; return i; }
};
struct ListObj {
    virtual void v0();
    virtual void v4();
    virtual void Release(); // 0x08
    unsigned char pad04[0x10];
    ItemArray items;        // 0x14
};

struct HashA { TargetObj* Find(int id); };   // 0x98ca80
struct HashB { ListObj* Find(int id); };     // 0x98cb40
struct HashTable {
    int pad00;
    HashA m_nodes;                // +0x04
    unsigned char pad05[0x12f];
    HashB m_actions;              // +0x134
    TargetObj* FindA(int id) { return m_nodes.Find(id); }
    ListObj* FindB(int id) { return m_actions.Find(id); }
};

struct AudioMgr {
    void RemoveA(int id, int param);         // 0x991c00
    void RemoveB(int id, int param, int one);// 0x991970
    void RemoveC(int id, int param, int z);  // 0x991fe0
    void RemoveD(int id, int param, int z);  // 0x992080
    void RemoveByOwnerA(int id);             // 0x990b20
    void RemoveByOwnerB(int id);             // 0x990c70
    void RemoveByOwnerC(int id);             // 0x990d00
};

extern HashTable* g_hashTable; // 0x0195ae2c
extern AudioMgr* g_audioMgr;   // 0x0195ae30

struct MsgParam {
    unsigned char pad00[0x34];
    int gameObj; // 0x34
    int Obj() const { return gameObj; }
};

struct MsgObj {
    unsigned char pad00[0x14];
    int msgType; // 0x14
    int Type() const { return msgType; }
    unsigned char pad18[0x0c];
    int groupId; // 0x24

    int DispatchByType(MsgParam* param);
};

// FUNCTION: 0x009c2930
int MsgObj::DispatchByType(MsgParam* param) {
    ListObj* list = g_hashTable->FindB(groupId);
    if (list) {
        Iterator it = list->items.Begin();
        Iterator e = list->items.End();
        int gameObj = param->gameObj;
        for (; it != e; ++it, e = list->items.End()) {
            ChildItem* item = *it;
            if (item->type == 0x4011) {
                TargetObj* target = g_hashTable->FindA(item->id10);
                if (msgType == 0x20081) {
                    g_audioMgr->RemoveA(item->id10, gameObj);
                    if (!target) continue;
                    target->CallA(gameObj);
                } else if (msgType == 0x30081) {
                    g_audioMgr->RemoveB(item->id10, gameObj, 1);
                    if (!target) continue;
                    target->CallB(gameObj);
                } else {
                    g_audioMgr->RemoveC(item->id10, gameObj, 0);
                    g_audioMgr->RemoveD(item->id10, gameObj, 0);
                    if (!target) continue;
                    target->CallC(gameObj);
                }
                target->Release();
            } else {
                if (msgType == 0x20081) g_audioMgr->RemoveByOwnerA(item->id0c);
                else if (msgType == 0x30081) g_audioMgr->RemoveByOwnerB(item->id0c);
                else g_audioMgr->RemoveByOwnerC(item->id0c);
            }
        }
        list->Release();
    }
    return 1;
}
