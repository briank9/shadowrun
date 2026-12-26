// FUNCTION: 0x00a88170
// STATUS: MATCH (100.0%)
// DOES: [Physics] Tells the phantom shapes of a pair about the other body, but creates no agent; nothing in the program seems to call it.
// NAME: hkPhantomAgent_notifyOnly
struct Shape {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void vf8(void* a, void* b, void* c);
    int pad4;
    int pad8;
    int m_type;
};
struct Node {
    Shape* m_shape;
    int pad4;
    int pad8;
    Node* m_parent;
};

int Havok_FUN_00a88170(Node* a, Node* b, void* ctx) {
    if (a->m_shape->m_type == 0x1d) {
        Node* rb = b;
        while (rb->m_parent != 0) rb = rb->m_parent;
        Node* ra = a;
        while (ra->m_parent != 0) ra = ra->m_parent;
        a->m_shape->vf8(ra, rb, ctx);
    }
    if (b->m_shape->m_type == 0x1d) {
        Node* ra = a;
        while (ra->m_parent != 0) ra = ra->m_parent;
        Node* rb = b;
        while (rb->m_parent != 0) rb = rb->m_parent;
        b->m_shape->vf8(rb, ra, ctx);
    }
    return 0;
}
