// STATUS: 20.1% (cl 13.10 /O2 /Gy; hash bucket iterator + inline Vec12 erase)
// TARGET: 0x009a1cf0
// FUNCTION: 0x009a1cf0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::Sound_RemoveFromHashList

struct VecEntry {
    int key;
    int a;
    int b;
};

struct Vec12 {
    int pad00;
    VecEntry* first;    // 0x04
    VecEntry* last;     // 0x08

    void EraseByValue(int key); // 0x9a1bb0

    inline void EraseInline(int key) {
        VecEntry* it = first;
        VecEntry* end = last;
        while (it != end && it->key != key) {
            it++;
        }
        if (it != end) {
            VecEntry* back = end - 1;
            if (it < back) {
                for (VecEntry* p = it; p < back; p++) {
                    *p = *(p + 1);
                }
            }
            last--;
        }
    }
};

struct HashObj {
    unsigned char pad00[0x80];
    Vec12 vec; // 0x80
};

struct HashNode {
    HashNode* next; // 0x00
    int pad04;      // 0x04
    HashObj* obj;   // 0x08
};

struct HashList {
    HashNode* buckets[0x1f];

    struct Iterator {
        HashList* list;
        unsigned int idx;
        HashNode* node;

        Iterator& operator++() {
            node = node->next;
            while (!node && ++idx < 0x1f) {
                node = list->buckets[idx];
            }
            return *this;
        }
    };

    Iterator Begin() {
        Iterator it;
        it.list = this;
        it.idx = 0;
        it.node = buckets[0];
        while (!it.node && ++it.idx < 0x1f) {
            it.node = buckets[it.idx];
        }
        return it;
    }
};

struct HashOwner {
    unsigned char pad00[0x28];
    HashList list; // 0x28

    int RemoveFromHashList(int key, HashObj* target);
};

int HashOwner::RemoveFromHashList(int key, HashObj* target) {
    if (target) {
        target->vec.EraseByValue(key);
        return 1;
    }
    for (HashList::Iterator it = list.Begin(); it.node != 0; ++it) {
        it.node->obj->vec.EraseInline(key);
    }
    return 1;
}
