// STATUS: MATCH
// DOES: [Effects] Notes that an effect of the map that was asked for is now running.
// NAME: sr::srMissionCTF::OnEffectStarted
struct Node { int a; Node* next; };
struct Slot3 { Node* v[3]; };
struct Owner {
    char pad[0x218];
    Slot3 cur;
    Slot3 key;
};
int Entity_CloneFromTemplate(Node* a, Node* b, Owner* o);

static inline void Clr(Node*& c, Node*& k, Node* next)
{
    if (next) { c = next->next; k = 0; }
    else { c = 0; k = 0; }
}

// FUNCTION: 008b5970
int Slots_UpdateOnRemove(Node* n, Node* next, Owner* o)
{
    int r = Entity_CloneFromTemplate(n, next, o);
    if (n == o->key.v[0]) Clr(o->cur.v[0], o->key.v[0], next);
    else if (n == o->key.v[1]) Clr(o->cur.v[1], o->key.v[1], next);
    else if (n == o->key.v[2]) Clr(o->cur.v[2], o->key.v[2], next);
    return r;
}
