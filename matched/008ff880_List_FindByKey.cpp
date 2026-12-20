// STATUS: MATCH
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
    for (Item** p = begin; p != end; ++p) {
        if ((*p)->key == key) return *p;
    }
    return 0;
}
