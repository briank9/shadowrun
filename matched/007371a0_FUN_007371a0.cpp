// STATUS: MATCH (gen_clusters: F34)
// indexed setter: o = objs[*idx]; if (o->field(+0xd4) != v) { set it, mark dirty (+0xa1), Notify(idx) }.
struct O {
    char pad_0[0xa1];
    char dirty;                                        // +0xa1
    char pad_a2[0x32];
    int f;                                             // +0xd4
};
struct X { O* arr[4]; void Notify(const int& i); void Set(const int& i, int v); };

// FUNCTION: 007371a0
void X::Set(const int& i, int v) { O* o = arr[i]; if (o->f != v) { o->f = v; o->dirty = 1; Notify(i); } }
