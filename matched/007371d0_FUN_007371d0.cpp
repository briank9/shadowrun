// STATUS: MATCH (gen_clusters: F34)
// indexed setter: o = objs[*idx]; if (o->field(+0xd8) != v) { set it, mark dirty (+0xa1), Notify(idx) }.
struct O {
    char pad_0[0xa1];
    char dirty;                                        // +0xa1
    char pad_a2[0x36];
    int f;                                             // +0xd8
};
struct X { O* arr[4]; void Notify(const int& i); void Set(const int& i, int v); };

// FUNCTION: 007371d0
void X::Set(const int& i, int v) { O* o = arr[i]; if (o->f != v) { o->f = v; o->dirty = 1; Notify(i); } }
