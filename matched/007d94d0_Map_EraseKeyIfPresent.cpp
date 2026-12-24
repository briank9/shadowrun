// STATUS: MATCH
// DOES: [Magic] Takes a magic away from the character.
// NAME: sr::Biped::RemoveMagic
struct Obj {
    struct Methods {
        void *pad[7];
        void (__thiscall *Release)(Obj *);
    } *methods;
};
struct Handle { int id; Obj *Get(); };
struct Node { int pad[4]; Handle value; };
struct Range { int extra; Node *first, *last; };
struct Map {
    void FindRange(Range *, const int *);
    Node **Find(int *, const int *);
    void Erase(int *, Node *);
};
struct Owner {
    char pad[0x8ec];
    Map map;
    bool Remove(int, int);
};

// FUNCTION: 007d94d0
bool Owner::Remove(int, int key) {
    Map *m = &map;
    Range range;
    int copy = key;
    m->FindRange(&range, &copy);
    if (range.first != range.last) {
        Node *n = *m->Find(&copy, &key);
        Handle *h = &n->value;
        Obj *obj = h->Get();
        h->id = 0;
        m->Erase(&key, n);
        obj->methods->Release(obj);
        return true;
    }
    return false;
}
