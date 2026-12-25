// STATUS: MATCH (gen_clusters: H37)
// DOES: [Player] Stores a value at offset 0xa3 in the settings of a player and applies them, when it differs from the present one.
// indexed byte setter: o = objs[*idx]; if (o->f(+0xa3) != v) { set it, mark dirty (+0xa1), Notify(idx) }.
struct O {
    char pad_0[0xa1];
    char dirty;  // +0xa1
    char pad_a2[0x1];
    char f;  // +0xa3
};
struct X { O* arr[4]; void Notify(const int& i); void Set(const int& i, char v); };

// FUNCTION: 00737080
void X::Set(const int& i, char v) { O* o = arr[i]; if (o->f != v) { o->f = v; o->dirty = 1; Notify(i); } }
