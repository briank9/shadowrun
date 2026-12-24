// STATUS: MATCH
// DOES: [Camera] Passes a last call on to all running cut scenes and empties their list.
// NAME: Adept::Mission::ClearCinemas
struct Node;
struct VTable {
    void* pad[19];
    void (__thiscall *Release)(Node*);
};
struct Node { VTable* vtbl; };
struct Cache { void UnlinkAll(); };
struct __declspec(align(8)) Iterator {
    Cache* list;
    Node* current;
    void ReclaimStaleNodes();
    Node* FindNextEntry();
    void ReleaseNodes();
    Iterator(Cache* c) : list(c), current(0) { ReclaimStaleNodes(); }
};
namespace Adept {
struct Mission {
    char pad[0x10];
    Cache entries;
    void vf13();
};

// FUNCTION: 0051c5a0
void Mission::vf13()
{
    Iterator it(&entries);
    while (Node* n = it.FindNextEntry()) {
        it.ReleaseNodes();
        n->vtbl->Release(n);
    }
    entries.UnlinkAll();
}
}
