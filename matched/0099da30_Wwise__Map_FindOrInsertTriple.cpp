// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores a value for a two-part key in an array map, adding an entry if the key is new.
struct Key { int a, b; __forceinline bool operator==(const Key& o) const { return a == o.a && b == o.b; } };
struct Item { Key key; int value; };
struct Map {
    int m_uReserved; Item* m_pItems; Item* m_pEnd;
    Item* AddLast();
    __forceinline int* Exists(Key key) { Item* it = m_pItems; while (it != m_pEnd) { if (it->key == key) break; ++it; } return (it != m_pEnd) ? &it->value : 0; }
    int* Set(Key key, int val);
};
// FUNCTION: 0099da30
int* Map::Set(Key key, int val) {
    int* p = Exists(key);
    if (p) {
        *p = val;
    } else {
        Item* i = AddLast();
        if (i) {
            i->key = key;
            i->value = val;
            p = &i->value;
        }
    }
    return p;
}
