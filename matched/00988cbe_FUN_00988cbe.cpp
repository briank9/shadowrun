// STATUS: MATCH
// DOES: [Core] Copies the global 32-bit value at 0x195aac8 to offset 0 of the object and sets the global 32-bit value at 0x195aac8 to the object.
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
