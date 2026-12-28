// STATUS: MATCH
// FUNCTION: 0x009c9230
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Switches the effect off or on for the environment bus with a given id.
// NAME: Wwise::LEngine_BypassEnvironmentEffect

struct Item {
    char pad[0x70];
    int owner;
    void Notify(int val);
};
struct Node {
    Node* next;
    int f4;
    Item* item;
};
extern Node* g_head;
void NotifyMatching(int owner, int val) {
    for (Node* n = g_head; n; n = n->next) {
        if (n->item->owner == owner) {
            n->item->Notify(val);
        }
    }
}
