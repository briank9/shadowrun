// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Counts one running copy of a plug-in less (global list 0x1106ddc).
// NAME: Wwise::PluginStats_CountDown
struct Val { char pad[0x18]; int ref; };
struct Node { Node* next; int pad; int key; int pad2; Val val; };
extern Node* g_head;
static __forceinline Val* find(int key) {
    for (Node* p = g_head; p; p = p->next) {
        if (p->key == key) return &p->val;
    }
    return 0;
}
// FUNCTION: 009ceb30
void fn(int key) {
    Val* v = find(key);
    if (v) v->ref--;
}
