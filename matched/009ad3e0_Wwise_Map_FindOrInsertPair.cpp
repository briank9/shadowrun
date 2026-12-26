// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009ad3e0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores a value under a key in a linked list: replaces the old one or adds a new entry; returns its place, or zero when there is no memory.
// NAME: AkMapList_Set_009ad3e0

struct Pair {
    int key;
    int val;
};

struct Node {
    Node* pNext;
    Pair item;
};

struct KeyList {
    Node* m_pFirst;

    Pair* AddLast();

    int* Exists(int in_Key) {
        for (Node* p = m_pFirst; p; p = p->pNext) {
            if (p->item.key == in_Key)
                return &p->item.val;
        }
        return 0;
    }

    int* Set(int in_Key, int in_Val);
};

int* KeyList::Set(int in_Key, int in_Val) {
    int* pItem = Exists(in_Key);
    if (pItem) {
        *pItem = in_Val;
    } else {
        Pair* pPair = AddLast();
        if (pPair) {
            pPair->key = in_Key;
            pPair->val = in_Val;
            return &pPair->val;
        }
    }
    return pItem;
}
