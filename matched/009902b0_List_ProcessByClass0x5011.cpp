// STATUS: MATCH
// Wwise::List_ProcessByClass0x5011
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Goes through all waiting sound orders that continue a sound (kind 0x5011) and lets each forget the given object if it refers to it.
// NAME: Wwise::AudioMgr_ClearContinueActions

struct Inner {
    int pad[5];
    int type;
    void ClearIfMatch(int a1);
};

struct Item {
    int pad[2];
    Inner* inner;
};

struct Node {
    Node* next;
    int pad;
    Item* item;
};

struct Mgr {
    int pad0[14];
    Node* list1;
    int pad1[7];
    Node* list2;

    void Process(int a1);
};

// FUNCTION: 009902b0
void Mgr::Process(int a1) {
    for (Node* p = list1; p; p = p->next) {
        if (p->item->inner->type == 0x5011) {
            p->item->inner->ClearIfMatch(a1);
        }
    }
    for (Node* p = list2; p; p = p->next) {
        if (p->item->inner->type == 0x5011) {
            p->item->inner->ClearIfMatch(a1);
        }
    }
}
