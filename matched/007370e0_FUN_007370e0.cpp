// STATUS: MATCH (gen_clusters: H37)
// DOES: [Player] Stores a value at offset 0x104 in the settings of a player and applies them, when it differs from the present one.
// indexed byte setter: o = objs[*idx]; if (o->f(+0x104) != v) { set it, mark dirty (+0xa1), Notify(idx) }.
struct O {
    char pad_0[0xa1];
    char dirty;  // +0xa1
    char pad_a2[0x62];
    char f;  // +0x104
};
struct X { O* arr[4]; void Notify(const int& i); void Set(const int& i, char v); };

// FUNCTION: 007370e0
void X::Set(const int& i, char v) { O* o = arr[i]; if (o->f != v) { o->f = v; o->dirty = 1; Notify(i); } }
