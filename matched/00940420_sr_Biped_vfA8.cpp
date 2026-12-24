// STATUS: MATCH
// DOES: [Weapons] Returns in which of the four places a character has a weapon of a given kind, or 7.
// NAME: sr::Biped::FindWeaponByType
struct Key { int a, b; };
struct Obj {
    char pad[0x20];
    Key key;
};
struct Entry { Obj* obj; unsigned tag; };
extern Entry g_table[];

__forceinline Obj* resolve(volatile Entry* p, const volatile unsigned& handle) {
    Obj* obj = p->obj;
    unsigned tag = p->tag;
    volatile Entry e;
    unsigned current = handle;
    e.obj = obj;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = current;
    if (a == b)
        return e.obj;
    return 0;
}

struct Biped {
    char pad[0x838];
    unsigned handles[4];
    unsigned* get(unsigned char i) { return i < 4 ? &handles[i] : 0; }
    unsigned char vfA8(const Key&);
};

// FUNCTION: 00940420
unsigned char Biped::vfA8(const Key& key) {
    for (unsigned char i = 0; i < 4; ++i) {
        unsigned* h = get(i);
        Obj* obj = resolve(&g_table[*h & 0xffff], *h);
        if (obj && obj->key.a == key.a && obj->key.b == key.b)
            return i;
    }
    return 7;
}
