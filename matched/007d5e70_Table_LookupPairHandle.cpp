// STATUS: MATCH
// DOES: [Tech] Returns the settings of a tech item that a character has, or null.
struct Nested { int Get(); };
struct Object { int pad[7]; Nested sub; };
struct Handle { Object* Resolve(); };
struct Pair { int pad[4]; Handle handle; };
struct Iter { int x; Pair *it, *last; };
struct Table { Iter Find(const int&); };
struct Context {
    char pad[0x8b0];
    Table table;
    int Lookup(int id);
};
// FUNCTION: 007d5e70
int Context::Lookup(int id) {
    int key = id;
    Iter i = table.Find(key);
    if (i.it != i.last) {
        Object* o = i.it->handle.Resolve();
        if (o) return o->sub.Get();
    }
    return 0;
}
