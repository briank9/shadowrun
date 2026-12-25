// STATUS: MATCH (gen_clusters: H37)
// DOES: [Player] Stores a value at offset 0x39 in the settings of a player and applies them, when it differs from the present one.
// indexed byte setter: o = objs[*idx]; if (o->f(+0x39) != v) { set it, mark dirty (+0xa1), Notify(idx) }.
struct O {
    char pad_0[0x39];
    char f;  // +0x39
    char pad_3a[0x67];
    char dirty;  // +0xa1
};
struct X { O* arr[4]; void Notify(const int& i); void Set(const int& i, char v); };

// FUNCTION: 00737050
void X::Set(const int& i, char v) { O* o = arr[i]; if (o->f != v) { o->f = v; o->dirty = 1; Notify(i); } }
