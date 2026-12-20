// STATUS: 18.2%
// COMPILER: 1310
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
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
};

struct Base4_991 {
    virtual void dtor(int flags) = 0;
};

struct Item991 {
    int pad0;
    Base4_991* b4; // placeholder, actually embedded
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

struct List991 {
    Node991* head;
    Node991* tail;
    Node991* free;
    int count;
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
    int Audio_RemoveMatchingEvents(int a1, int a2);
};

int AudioMgr991::Audio_RemoveMatchingEvents(int a1, int a2) {
    Node991* cur = list1.head;
    Node991* prev = 0;
    while (cur) {
        Item991Real* item = cur->item;
        Sub991* sub = item->sub;
        if ((!a1 || Match(a1, sub->id10)) && (!a2 || item->i34 == a2) && sub->i14 != 0x50100) {
            Notify(item, 0xd, 0);
            g_reg_195ae54->Unreg(item->i28);
            item->sub->vf08();
            ((Base4_991*)&item->vtbl4)->dtor(1);
            AK::MemoryMgr::Free(g_pool_1106dd8, item);
            Node991* next = cur->next;
            if (cur == list1.head) {
                list1.head = next;
            } else {
                prev->next = cur->next;
            }
            if (cur == list1.tail) {
                list1.tail = prev;
            }
            cur->next = list1.free;
            list1.free = cur;
            list1.count--;
            cur = next;
        } else {
            prev = cur;
            cur = cur->next;
        }
    }

    cur = list2.head;
    prev = 0;
    while (cur) {
        Item991Real* item = cur->item;
        Sub991* sub = item->sub;
        if ((!a1 || Match(a1, sub->id10)) && (!a2 || item->i34 == a2) && sub->i14 != 0x50100) {
            Notify(item, 0xd, 1);
            g_reg_195ae54->Unreg(item->i28);
            item->sub->vf08();
            ((Base4_991*)&item->vtbl4)->dtor(1);
            AK::MemoryMgr::Free(g_pool_1106dd8, item);
            Node991* next = cur->next;
            if (cur == list2.head) {
                list2.head = next;
            } else {
                prev->next = cur->next;
            }
            if (cur == list2.tail) {
                list2.tail = prev;
            }
            cur->next = list2.free;
            list2.free = cur;
            list2.count--;
            cur = next;
        } else {
            prev = cur;
            cur = cur->next;
        }
    }

    return 1;
}
