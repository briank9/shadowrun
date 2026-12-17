// STATUS: MATCH
// FUNCTION: 0x009a3170
// COMPILER: 1310
// FLAGS: /O2 /Gy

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
