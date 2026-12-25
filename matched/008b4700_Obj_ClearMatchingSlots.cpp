// STATUS: MATCH
// DOES: [Scripts] Does the work of the common function for copied events and then replaces one object by another in six places of the event.
struct Src { int a; int id; };
struct Obj {
    char pad[0x230];
    int ids[6];
    Src* slots[6];
};
int Entity_CloneFromTemplate(Src* a, Src* b, Obj* o);
static inline void C(Src* a, Src* b, int& id, Src*& s) { if (a == s) { if (b) id = b->id; else id = 0; s = 0; } }
// FUNCTION: 008b4700
int Obj_ClearMatchingSlots(Src* a, Src* b, Obj* o)
{
    int r = Entity_CloneFromTemplate(a, b, o);
    for (int i = 0; i < 6; i++) C(a, b, o->ids[i], o->slots[i]);
    return r;
}
