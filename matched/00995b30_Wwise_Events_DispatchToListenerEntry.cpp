// STATUS: 38.9% (283/251B; partial linked-list lookup + callback + 9-dword/4-dword struct args)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x00995b30

struct VecMgr {
    void EraseStride40(int id); // 0x99a5c0
};
extern VecMgr* g_vecMgr; // 0x195ae58

struct Struct9 {
    int v[9];
};

struct Struct4 {
    int v[4];
};

void Event_AllocQueueAndSignal(int id, int a, Struct4 s4, int code, Struct9 s9, int b, int c); // 0x98e850

typedef void (*ListenerFn)(int type, int id, int f24, int f28, int f44, int z1, int z2);

struct Entry {
    unsigned char pad0[0x24];
    int f24;             // +0x24
    int f28;             // +0x28
    int f2c;             // +0x2c
    Struct4 s4;          // +0x30 (16 bytes)
    ListenerFn cb;       // +0x40
    int f44;             // +0x44
    unsigned int flags;  // +0x48
};

struct ListNode {
    ListNode* next; // +0x0
    int pad4;
    int key;        // +0x8
    int padc;
    Entry entry;    // +0x10
};

struct NodePool {
    ListNode* head; // +0x0
    void RemoveNodeByKey(int key); // 0x995990
};

struct EvtDesc {
    int f0, f4, f8;
    int fc; // +0xc
    int f10, f14, f18, f1c;
    int f20; // +0x20
};

struct Events {
    int f0;
    NodePool pool; // +0x4

    void Pool_FreeAll(); // 0x995490
    void DispatchToListenerEntry(int key, EvtDesc* desc);
};

void Events::DispatchToListenerEntry(int key, EvtDesc* desc) {
    if (desc->fc == 0 && desc->f20 == 0) {
        Pool_FreeAll();
        ListNode* n = pool.head;
        while (n) {
            if (n->key == key) {
                break;
            }
            n = n->next;
        }
        Entry* e = n ? &n->entry : 0;
        if (e->cb && (e->flags & 1)) {
            e->cb(1, key, e->f24, e->f28, e->f44, 0, 0);
        }
        if (e->flags & 4) {
            g_vecMgr->EraseStride40(key);
        }
        if ((e->f24 & 0x40000000) == 0) {
            Struct9 s9 = {0};
            Event_AllocQueueAndSignal(key, e->f28, e->s4, 0x1a, s9, 0, 0);
        }
        pool.RemoveNodeByKey(key);
    }
}
