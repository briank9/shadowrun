// STATUS: 96.7%
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Entry {
    char pad_0[0x5c];
    int id;
};
struct Node {
    int f0;
    Node* next;
    Entry* GetEntry();
};
extern Node** g_begin;
extern Node** g_end;
// FUNCTION: 009c9400
bool __cdecl FindOwner(Entry* target, Node** outOwner, Node** outNode) {
    *outOwner = 0;
    *outNode = 0;
    int id = target->id;
    if (!id) return false;
    for (Node** it = g_begin; it != g_end; ++it) {
        Node* owner = *it;
        for (Node* n = owner->next; n; n = n->next) {
            if (n->GetEntry()->id == id) {
                *outOwner = owner;
                *outNode = n;
                return true;
            }
        }
    }
    return false;
}
