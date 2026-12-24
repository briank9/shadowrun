// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Finds the active match type with a given order number and returns its index.
// NAME: ShellData_FindByOrder
#define _SECURE_SCL 0
#include <vector>
struct Flags {
    char pad[0x41];
    bool active, flag;
    int field44, id;
};
struct Node { char pad[0x18]; Flags* flags; };
struct Index { __int64 value; Index(__int64 i) : value(i) {} };
struct List {
    Index FindIndexByFlags(const std::vector<Node*>&, int, bool);
};

// FUNCTION: 007443c0
Index List::FindIndexByFlags(const std::vector<Node*>& nodes, int id, bool flag) {
    int count = int(nodes.size());
    for (int i = 0; i < count; ++i) {
        Flags* f = nodes[i]->flags;
        if (f->active && f->id == id && f->flag == flag)
            return Index(i);
    }
    return Index(0x8000000000000000i64);
}
