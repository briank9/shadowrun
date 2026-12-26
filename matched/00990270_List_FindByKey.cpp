// STATUS: MATCH
// FUNCTION: 0x00990270
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Searches the two lists of waiting sound orders for the one with the given key; returns zero when there is none.
// NAME: Wwise::AudioMgr_FindPendingAction

namespace Wwise {

struct KeyItem {
    char pad[0x28];
    int key;
};

struct KeyNode {
    KeyNode* next;
    int pad;
    KeyItem* item;
};

struct DualList {
    char pad0[0x38];
    KeyNode* list1;
    char pad1[0x1c];
    KeyNode* list2;

    KeyItem* List_FindByKey(int key);
};

KeyItem* DualList::List_FindByKey(int key) {
    for (KeyNode* p = list1; p != 0; p = p->next) {
        if (p->item->key == key)
            return p->item;
    }
    for (KeyNode* p = list2; p != 0; p = p->next) {
        if (p->item->key == key)
            return p->item;
    }
    return 0;
}

}
