// STATUS: MATCH (gen_clusters: H37)
// indexed byte setter: o = objs[*idx]; if (o->f(+0x38) != v) { set it, mark dirty (+0xa1), Notify(idx) }.
struct O {
    char pad_0[0x38];
    char f;  // +0x38
    char pad_39[0x68];
    char dirty;  // +0xa1
};
struct X { O* arr[4]; void Notify(const int& i); void Set(const int& i, char v); };

// FUNCTION: 00736fe0
void X::Set(const int& i, char v) { O* o = arr[i]; if (o->f != v) { o->f = v; o->dirty = 1; Notify(i); } }
