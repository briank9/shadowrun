// STATUS: MATCH
// DOES: [Audio] Walks the two event lists at 0x38 and 0x58, and removes and frees every event that passes the two optional filters.
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 00991c00

namespace AK {
namespace MemoryMgr {
int __cdecl Free(int pool, void* ptr);
}
}

struct Sub991 {
    int pad0[3];
    int id10;
    int i14;
    int Id() { return id10; }
    int Type() { return i14; }
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
};

struct Base4_991 {
    virtual void dtor(int flags) = 0;
};

struct Item991Real {
    int pad0;
    Base4_991* vtbl4;
    Sub991* sub; // +0x8
    int pad0c[7];
    int i28; // +0x28
    int pad2c[2];
    int i34; // +0x34
};

struct Node991 {
    Node991* next;
    int pad4;
    Item991Real* item;
};

struct Iter991 {
    Node991* pItem;
    Node991* pPrev;
    Iter991() {}
};

struct List991 {
    Node991* head;
    Node991* tail;
    Node991* free;
    unsigned int count;

    Iter991 Begin() { Iter991 it; it.pItem = head; it.pPrev = 0; return it; }
    __forceinline Iter991 Erase(Iter991& it) {
        Iter991 returnedIt;
        returnedIt.pItem = it.pItem->next;
        returnedIt.pPrev = it.pPrev;
        RemoveItem(it.pItem, it.pPrev);
        return returnedIt;
    }
    __forceinline void RemoveItem(Node991* item, Node991* prev) {
        if (item == head)
            head = item->next;
        else
            prev->next = item->next;
        if (item == tail)
            tail = prev;
        item->next = free;
        free = item;
        --count;
    }
};

struct Reg995 {
    void Unreg(int id);
};

extern int g_pool_1106dd8;
extern Reg995* g_reg_195ae54;

struct AudioMgr991 {
    char pad0[0x38];
    List991 list1; // +0x38
    int pad48[4];
    List991 list2; // +0x58

    bool Match(int a1, int id10);
    void Notify(Item991Real* item, int code, int listIdx);
    __forceinline Iter991 RemoveAndFree(Item991Real* item, List991* list, Iter991 it) {
        item->sub->vf08();
        ((Base4_991*)&item->vtbl4)->dtor(1);
        AK::MemoryMgr::Free(g_pool_1106dd8, item);
        return list->Erase(it);
    }
    int Audio_RemoveMatchingEvents(int a1, int a2);
};

int AudioMgr991::Audio_RemoveMatchingEvents(int a1, int a2) {
    Iter991 it = list1.Begin();
    while (it.pItem) {
        Item991Real* item = it.pItem->item;
        Sub991* sub = item->sub;
        if ((!a1 || Match(a1, sub->Id())) && (!a2 || item->i34 == a2) && sub->Type() != 0x50100) {
            Notify(item, 0xd, 0);
            g_reg_195ae54->Unreg(item->i28);
            it = RemoveAndFree(item, &list1, it);
        } else {
            it.pPrev = it.pItem;
            it.pItem = it.pItem->next;
        }
    }
    it = list2.Begin();
    while (it.pItem) {
        Item991Real* item = it.pItem->item;
        Sub991* sub = item->sub;
        if ((!a1 || Match(a1, sub->Id())) && (!a2 || item->i34 == a2) && sub->Type() != 0x50100) {
            Notify(item, 0xd, 1);
            g_reg_195ae54->Unreg(item->i28);
            it = RemoveAndFree(item, &list2, it);
        } else {
            it.pPrev = it.pItem;
            it.pItem = it.pItem->next;
        }
    }
    return 1;
}
