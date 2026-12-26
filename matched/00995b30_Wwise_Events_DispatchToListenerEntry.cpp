// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] When nothing is left of a playing number (no order and no sound): reports the end of the event to the program, forgets its position and removes the number.
// NAME: Wwise::PlayingMgr_CheckRemove
// FUNCTION: 00995b30
struct VecMgr { void EraseStride40(int id); };
extern VecMgr* g_vecMgr;
struct Struct9 { int v[9]; Struct9() { v[0] = 0; } };
struct Struct4 { int v[4]; };
void Event_AllocQueueAndSignal(int id, int a, Struct4 s4, int code, Struct9 s9, int b, int c);
typedef void (*ListenerFn)(int type, int id, int f24, int f28, int f44, int z1, int z2);
struct Entry {
    unsigned char pad0[0x24];
    int f24, f28, f2c;
    Struct4 s4;
    ListenerFn cb;
    int f44;
    unsigned int flags;
};
struct ListNode { ListNode* next; int pad4; int key; int padc; Entry entry; };
struct NodePool {
    ListNode* head;
    void RemoveNodeByKey(int key);
    Entry* Exists(int key) {
        for (ListNode* n = head; n; n = n->next)
            if (n->key == key) return &n->entry;
        return 0;
    }
};
struct EvtDesc { int f0, f4, f8, fc, f10, f14, f18, f1c, f20; void Pool_FreeAll(); };
struct Events {
    int f0;
    NodePool pool;

    void DispatchToListenerEntry(int key, EvtDesc* desc);
};
void Events::DispatchToListenerEntry(int key, EvtDesc* desc) {
    if (desc->fc == 0 && desc->f20 == 0) {
        desc->Pool_FreeAll();
        NodePool& p = pool;
        #define P p.
        Entry* e = P Exists(key);
        if (e->cb && (e->flags & 1))
            e->cb(1, key, e->f24, e->f28, e->f44, 0, 0);
        if (e->flags & 4)
            g_vecMgr->EraseStride40(key);
        if ((e->f24 & 0x40000000) == 0) {
            Struct9 s9; 
            Event_AllocQueueAndSignal(key, e->f28, e->s4, 0x1a, s9, 0, 0);
        }
        P RemoveNodeByKey(key);
    }
}
