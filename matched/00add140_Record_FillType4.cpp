// STATUS: MATCH
// DOES: [Physics] Fills the next order (kind 4) after a part of the solver data is ready.
// NAME: hkJobQueueUtils_SetApplyGravityDone
struct Header { short kind, n; int a, b; };
struct Record {
    Header header;
    int unused, value, field;
    char flag;
};
struct Context {
    int first, pad[15], field;
    int reserved[2];
    char flag, padding[15];
    int value, next;
};
struct Entry { int first, second, pad[2]; Record rec; };
// FUNCTION: 00add140
static __declspec(noinline) void Fill(Context* c, const Header* h, Entry* e) {
    Record* r = &e->rec;
    if (r) {
        int v = c->value;
        r->header.kind = 4;
        r->header.n = h->n;
        r->header.a = h->a;
        r->header.b = h->b;
        r->field = c->field;
        r->flag = c->flag;
        r->value = v;
    }
    c->first = c->next;
    e->second = 0;
    e->first = 0;
}
void Use(Context* c, const Header* h, Entry* e) { Fill(c, h, e); }
