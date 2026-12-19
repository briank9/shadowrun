// STATUS: 11%
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Item {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void OnRemove(int v);
};
struct Pair {
    int key;
    Item* item;
};
struct Map {
    int pad;
    Pair* begin;
    Pair* end;
    void EraseByKey(int key);
    Item** Find(int key) {
        for (Pair* p = begin; p != end; ++p) {
            if (p->key == key) return &p->item;
        }
        return 0;
    }
};
struct Table {
    virtual void v0();
    virtual void v1();
    virtual void Release();
    char pad[0x9c];
    Map map;
    int RemoveEntryByKey(int key);
};

// FUNCTION: 009ad210
int Table::RemoveEntryByKey(int key) {
    Pair* p = map.begin;
    Pair* e = map.end;
    if (p != e) {
        do {
            if (p->key == key) break;
            ++p;
        } while (p != e);
        _ReadWriteBarrier();
        if (p != e) {
            Item** pp = &p->item;
            _ReadWriteBarrier();
            if (pp) {
                (*pp)->OnRemove(0);
                map.EraseByKey(key);
                Release();
            }
        }
    }
    return 1;
}
