// STATUS: 69.6% loop shape right; original returns the item from esi (mov eax,esi) and keeps the iterator in eax, ours keeps it in edx
struct Item {
    int key;
};

struct ListC {
    char pad_0[0xb4];
    Item** begin;
    Item** end;
    Item* FindByKey(int key);
};

// FUNCTION: 008ff880
Item* ListC::FindByKey(int key) {
    Item** p = begin;
    Item** e = end;
    if (p != e) {
        do {
            Item* it = *p;
            if (it->key == key) return it;
            p++;
        } while (p != e);
    }
    return 0;
}
