// STATUS: 56.3% ebx/edi/esi regalloc swap + 4B unlink (170/174B)
// COMPILER: 1310
// FLAGS: /O2 /Gy
namespace AK {
    namespace MemoryMgr {
        int Free(long poolId, void* p);
    }
}
extern long g_poolId; // 0x1106dd8

struct Registry {
    void UnregisterEntry(int id);
};
extern Registry* g_registry; // 0x195ae54

struct Sub4 {
    virtual void ScalarDelete(int flag); // +0x0
};
struct Sub8 {
    virtual void v0(); virtual void v1();
    virtual void Cleanup(); // +0x8
};
struct Item {
    int f0;
    Sub4 s4;    // +0x4
    Sub8* p8;   // +0x8
    char pad[0x1c];
    int id28;   // +0x28
};
struct Node {
    Node* next; // +0x0
    int key;    // +0x4
    Item* item; // +0x8
};
struct ListMgr {
    char pad_0[0x58];
    Node* head;     // +0x58
    Node* tail;     // +0x5c
    Node* freeList; // +0x60
    int count;      // +0x64
    void EventDispatch(Item* item, int a, int b);
    bool ContainsEntry(int param, int key);
    // FUNCTION: 009922a0
    int FreeBlockAndUnlink(int param);
};

int ListMgr::FreeBlockAndUnlink(int param) {
    Node* cur = head;
    Node* prev = 0;
    while (cur != 0) {
        if (ContainsEntry(param, cur->key)) {
            Item* item = cur->item;
            EventDispatch(item, 0xd, 1);
            g_registry->UnregisterEntry(item->id28);
            item->p8->Cleanup();
            item->s4.ScalarDelete(1);
            AK::MemoryMgr::Free(g_poolId, item);
            Node* next = cur->next;
            if (cur == head) {
                head = next;
            } else {
                prev->next = cur->next;
            }
            if (cur == tail) {
                tail = prev;
            }
            cur->next = freeList;
            freeList = cur;
            --count;
            cur = next;
        } else {
            prev = cur;
            cur = cur->next;
        }
    }
    return 1;
}
