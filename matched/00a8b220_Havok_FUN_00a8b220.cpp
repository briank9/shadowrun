// FUNCTION: 0x00a8b220
// STATUS: PARTIAL (55.4%)
struct Shape {
    char pad[0xc];
    int type;
};
struct Body {
    Shape* shape;
};
struct Dispatcher;
struct Input {
    Dispatcher* disp;
    char pad[0xc];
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
};
void DispatchFree(Body* a, Body* b, Input* in, void* out) {
    Dispatcher* d = in->disp;
    int ta = a->shape->type;
    int tb = b->shape->type;
    unsigned char (*tbl)[32] = in->flag ? d->tableB : d->tableA;
    unsigned char idx = tbl[ta][tb];
    d->entries[idx].fn(a, b, in, out);
}
