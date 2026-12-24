// STATUS: MATCH
// DOES: [Network] Carries out a change about a user of a session: removes the user or sets a new skill value or new mute marks.
// NAME: Netlib::UserTransaction::ApplyTo
// real size 217 (TSV 198). Orphan EH state (unwind funclet frees a local, never entered): a local
// guard + a dead throwing call in the int3 branch keeps the frame (likely LTCG leftovers in the original).
struct Obj {
    virtual ~Obj();
    char pad_4[0x130];
    int f134;
    int f138;
};
struct Node {
    char pad_0[0x50];
    Obj* obj;
};
struct Key;
struct Iter {
    Node* n;
    Iter() {}
    Iter(const Iter& o) : n(o.n) {}
};
struct Container {
    Iter Find(Key* k);
};
struct State {
    char pad_0[0xd0];
    int kind;
    char pad_d4[4];
    Key* key_d8_dummy;
    char pad_dc[0x1fc - 0xdc];
    int f1fc;
    int f200;
};

struct Dispatcher {
    char pad_0[8];
    Container c;
    void Apply(State* s);
};

void __cdecl FreeW(void* p);
void Thrower();
struct Holder { void* p; Holder() : p(0) {} ~Holder() { if (p) FreeW(p); } };
// FUNCTION: 0065b6a0
void Dispatcher::Apply(State* s)
{
    Iter it = c.Find((Key*)((char*)s + 0xd8));
    int k = s->kind;
    if (k == 0) {
        Holder h; __debugbreak(); if (k != 0) Thrower();
    } else if (k == 1) {
        delete it.n->obj;
    } else if (k == 2) {
        it.n->obj->f134 = s->f1fc;
    } else if (k == 3) {
        it.n->obj->f138 = s->f200;
    }
}
