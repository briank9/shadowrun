// STATUS: MATCH
// NAME: PoseNode::DeletingDestructor
// DOES: [Animation] Destroys a node of a pose mix and puts its memory back into the pool if asked to.
// FUNCTION: 004b98b0
struct IntrusiveList {
    void PushFront(struct Node* n);
};
extern IntrusiveList* g_list_0x1277b34;
struct Node {
    void DestroyChildren();
    Node* ScalarDeletingDtor(unsigned char flags);
};
Node* Node::ScalarDeletingDtor(unsigned char flags) {
    DestroyChildren();
    if (flags & 1) {
        g_list_0x1277b34->PushFront(this);
    }
    return this;
}
