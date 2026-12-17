// STATUS: MATCH
struct Node;
extern Node* g_head_00988cbe;
struct Node {
    Node* next;
    // FUNCTION: 00988cbe
    void FUN_00988cbe();
};
void Node::FUN_00988cbe() {
    next = g_head_00988cbe;
    g_head_00988cbe = this;
}
