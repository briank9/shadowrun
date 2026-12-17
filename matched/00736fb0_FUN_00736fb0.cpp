// STATUS: MATCH (gen_clusters: F34)
// indexed setter: o = objs[*idx]; if (o->field(+0x34) != v) { set it, mark dirty (+0xa1), Notify(idx) }.
struct O {
    char pad_0[0x34];
    int f;                                             // +0x34
    char pad_38[0x69];
    char dirty;                                        // +0xa1
};
struct X { O* arr[4]; void Notify(const int& i); void Set(const int& i, int v); };

// FUNCTION: 00736fb0
void X::Set(const int& i, int v) { O* o = arr[i]; if (o->f != v) { o->f = v; o->dirty = 1; Notify(i); } }
