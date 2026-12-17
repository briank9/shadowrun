// STATUS: MATCH (gen_clusters: F34)
// indexed setter: o = objs[*idx]; if (o->field(+0x100) != v) { set it, mark dirty (+0xa1), Notify(idx) }.
struct O {
    char pad_0[0xa1];
    char dirty;                                        // +0xa1
    char pad_a2[0x5e];
    int f;                                             // +0x100
};
struct X { O* arr[4]; void Notify(const int& i); void Set(const int& i, int v); };

// FUNCTION: 007370b0
void X::Set(const int& i, int v) { O* o = arr[i]; if (o->f != v) { o->f = v; o->dirty = 1; Notify(i); } }
