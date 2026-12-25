// STATUS: MATCH (gen_clusters: F34)
// DOES: [Player] Stores a value at offset 0xe4 in the settings of a player and applies them, when it differs from the present one.
// indexed setter: o = objs[*idx]; if (o->field(+0xe4) != v) { set it, mark dirty (+0xa1), Notify(idx) }.
struct O {
    char pad_0[0xa1];
    char dirty;                                        // +0xa1
    char pad_a2[0x42];
    int f;                                             // +0xe4
};
struct X { O* arr[4]; void Notify(const int& i); void Set(const int& i, int v); };

// FUNCTION: 00737260
void X::Set(const int& i, int v) { O* o = arr[i]; if (o->f != v) { o->f = v; o->dirty = 1; Notify(i); } }
