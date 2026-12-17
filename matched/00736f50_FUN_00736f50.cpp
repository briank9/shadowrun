// STATUS: MATCH (gen_clusters: F34)
// indexed setter: o = objs[*idx]; if (o->field(+0x2c) != v) { set it, mark dirty (+0xa1), Notify(idx) }.
struct O {
    char pad_0[0x2c];
    int f;                                             // +0x2c
    char pad_30[0x71];
    char dirty;                                        // +0xa1
};
struct X { O* arr[4]; void Notify(const int& i); void Set(const int& i, int v); };

// FUNCTION: 00736f50
void X::Set(const int& i, int v) { O* o = arr[i]; if (o->f != v) { o->f = v; o->dirty = 1; Notify(i); } }
