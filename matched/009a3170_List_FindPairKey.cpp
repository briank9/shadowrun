// STATUS: MATCH
// FUNCTION: 0x009a3170
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Searches the list of connections between game values and sound objects for the given object and value.
// NAME: Wwise::RTPCMgr_FindSubscription

namespace Wwise {

struct PairKey {
    int k1;
    int k2;
};

struct PairNode {
    PairNode* next;
    PairKey pair;
};

struct IterEx {
    PairNode* pItem;
    PairNode* pPrev;
    IterEx() {}
};

struct PairList {
    char pad[0x10c];
    PairNode* head;

    IterEx BeginEx() {
        IterEx it;
        it.pItem = head;
        it.pPrev = 0;
        return it;
    }

    PairKey* List_FindPairKey(int k1, int k2);
};

PairKey* PairList::List_FindPairKey(int k1, int k2) {
    for (IterEx it = BeginEx(); it.pItem != 0; it.pItem = it.pItem->next) {
        if (it.pItem->pair.k1 == k1 && it.pItem->pair.k2 == k2)
            return &it.pItem->pair;
    }
    return 0;
}

}
