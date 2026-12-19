// FUNCTION: 0x00a88df0
// STATUS: PARTIAL (36.1%)
struct Shape {
    char pad[0xc];
    int type;
};
struct Body {
    Shape* shape;
};
struct Input {
    char pad[0x10];
    unsigned char flag;
};
typedef void (__cdecl *DispatchFn)(Body* a, Body* b, Input* in, void* out);
struct DispatchEntry {
    DispatchFn fn;
    int pad[4];
};
struct Dispatcher {
    char pad[0x194];
    unsigned char tableA[32][32];
    unsigned char tableB[32][32];
    DispatchEntry entries[16];
    void Dispatch(Body* a, Body* b, Input* in, void* out);
};
void Dispatcher::Dispatch(Body* a, Body* b, Input* in, void* out) {
    int ta = a->shape->type;
    int tb = b->shape->type;
    unsigned char (*tbl)[32] = in->flag ? tableB : tableA;
    unsigned char idx = tbl[ta][tb];
    entries[idx].fn(a, b, in, out);
}
