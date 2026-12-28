// STATUS: MATCH
// FUNCTION: 0x009c0100
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Tells whether at least one sound of a layer is playing.
// NAME: Wwise::Layer_IsAnyChildPlaying

struct Node {
    char pad[0x18];
    short count;
};
struct Entry {
    int f0, f4;
    Node* node;
    int f0c, f10, f14;
};
struct Table {
    char pad[0x14];
    Entry* begin;
    Entry* end;
    bool HasActive();
};
bool Table::HasActive() {
    for (Entry* p = begin; p != end; ++p) {
        if (p->node && p->node->count != 0)
            return true;
    }
    return false;
}
