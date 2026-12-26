// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the sound effect that runs for the sound environment with the given number, or zero.
// NAME: Wwise::LEngine_GetEnvironmentEffect
struct Val {
    int f0;
    int state;
    char pad[0x6c];
    int data;
};
struct Node {
    Node* next;
    int id;
    Val* val;
};
extern Node* g_head;
// FUNCTION: 009c9320
int __cdecl List_GetFieldForId(int id) {
    Node* p = g_head;
    while (p != 0) {
        if (p->id == id) {
            Val** pv = &p->val;
            if (pv == 0) return 0;
            Val* v = *pv;
            if (v->state == 2) return 0;
            return v->data;
        }
        p = p->next;
    }
    return 0;
}
