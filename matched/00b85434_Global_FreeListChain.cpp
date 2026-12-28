// STATUS: MATCH
// FUNCTION: 00b85434
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Frees all timers of the menus.
// NAME: XuiTimers_FreeAll
struct Node {
    unsigned char pad[0x14];
    Node* next;
};
extern Node* g_head;
extern void __stdcall FreeNode(Node* n);
void __cdecl FreeListChain() {
    Node* cur = g_head;
    while (cur) {
        Node* next = cur->next;
        FreeNode(cur);
        cur = next;
    }
    g_head = 0;
}
