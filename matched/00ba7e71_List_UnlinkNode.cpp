// STATUS: MATCH
// FUNCTION: 00ba7e71
// FLAGS: /O1 /Gy /GS-
// DOES: [Font] Takes a texture part out of the list of its page.
// NAME: XuiGlyphBlock_UnlinkFromPage
struct List {
    int pad;
    struct Node* head;
};
struct Node {
    List* owner;
    int pad[3];
    Node* prev;
    Node* next;
};
void __stdcall UnlinkNode(Node* n) {
    List* l = n->owner;
    if (l) {
        if (l->head == n) {
            l->head = n->next;
        }
        if (n->next) {
            n->next->prev = n->prev;
        }
        if (n->prev) {
            n->prev->next = n->next;
        }
    }
}
