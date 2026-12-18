// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0099d050
// STATUS: MATCH (COMPILER 1310)
struct Listener {
    virtual void v0();
    virtual void Notify(int newVal, int zero);
};
struct Node {
    Node* next;
    Listener* listener;
    int id;
};
struct Map {
    char pad[0x10];
    Node* m_head;
    int NotifyMatchingListeners(int id, int oldVal, int newVal);
};
int Map::NotifyMatchingListeners(int id, int oldVal, int newVal) {
    if (oldVal != newVal) {
        for (Node* n = m_head; n; n = n->next) {
            if (n->id == id) {
                n->listener->Notify(newVal, 0);
            }
        }
    }
    return 1;
}
