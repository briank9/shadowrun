// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Animation] Stores the bodies and settings of a ragdoll control and notes their present state.
// NAME: hkaRagdollRigidBodyController_initialize_00b444b0
struct Item { void Prepare(); };
struct List { int count; Item **items; int param; };
struct Array { void *data; int size, flags; void Resize(int); };
extern void Reserve(Array *, int, int);
inline void Array::Resize(int count) {
    int capacity = flags & 0x3fffffff;
    if (capacity < count)
        Reserve(this, count < 2 * capacity ? 2 * capacity : count, 64);
    size = count;
}
extern void Build(List *, void *);
struct Owner {
    char pad[0x18];
    List list;
    int unused;
    Array work;
    void Resize(int, Item **, int);
};

// FUNCTION: 00b444b0
void Owner::Resize(int count, Item **items, int param) {
    list.count = count;
    list.items = items;
    list.param = param;
    for (int i = 0; i < list.count; ++i)
        list.items[i]->Prepare();
    work.Resize(count);
    Build(&list, work.data);
}
