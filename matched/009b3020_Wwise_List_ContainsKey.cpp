// STATUS: MATCH
// FUNCTION: 0x009b3020
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Tells whether this sound object or one above it has the given id.
// NAME: Wwise::Node_IsInsideId

struct Node {
    int pad[3];
    int key;
    int pad2;
    Node* next;
    bool Contains(int k) {
        Node* p = this;
        while (p) {
            if (k == p->key) return true;
            p = p->next;
        }
        return false;
    }
};
bool (Node::*p_keep)(int) = &Node::Contains;
