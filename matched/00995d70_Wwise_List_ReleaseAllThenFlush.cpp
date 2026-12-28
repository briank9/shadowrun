// STATUS: MATCH
// FUNCTION: 0x00995d70
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Empties the lists of all playing ids, then the list of ids itself.
// NAME: Wwise::PlayingMgr_Term

struct Item {
    void Term();
};
struct Node {
    Node* next;
    int pad[3];
    Item item;
};
struct List {
    Node* head;
    void Term();
};
struct Obj {
    int f0;
    List list;
    void Destroy();
};
void Obj::Destroy() {
    for (Node* n = list.head; n; n = n->next) {
        n->item.Term();
    }
    list.Term();
}
