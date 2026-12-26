// STATUS: MATCH
// FUNCTION: 0x009cecf0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the entry for a key in a linked list and creates it when it is missing.
// NAME: AkMapList_GetOrAdd_009cecf0

namespace Wwise {

struct PairItem {
    unsigned int key;
    unsigned int pad;
    unsigned int value;
};

struct WwNode2 {
    WwNode2* next;
    unsigned int pad0;
    PairItem item;
};

struct WwOwner2 {
    WwNode2* head;
    PairItem* Grow();

    unsigned int* Exists(unsigned int key) {
        for (WwNode2* p = head; p != 0; p = p->next) {
            if (p->item.key == key)
                return &p->item.value;
        }
        return 0;
    }

    unsigned int* Wwise_FUN_009cecf0(unsigned int key);
};

unsigned int* WwOwner2::Wwise_FUN_009cecf0(unsigned int key) {
    unsigned int* p = Exists(key);
    if (p == 0) {
        PairItem* n = Grow();
        if (n != 0) {
            n->key = key;
            return &n->value;
        }
    }
    return p;
}

}
