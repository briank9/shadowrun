// STATUS: 41.0% original computes this+0x85c (add ecx) after pushing the key address in each branch; ours hoists it
struct KeyList {
    void EraseByKey(int* key);
};

struct WrapList {
    char pad_0[0x85c];
    KeyList list;
    __forceinline void Erase(int* key) { list.EraseByKey(key); }
    void EraseByKeyField(int unused, int p);
};

// FUNCTION: 00943850
void WrapList::EraseByKeyField(int unused, int p) {
    if (p != 0) {
        p = *(int*)(p + 4);
        Erase(&p);
        return;
    }
    p = 0;
    Erase(&p);
    return;
}
