// FUNCTION: 0x0062e280
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
struct ChildEntry {
    struct Node* m_node;
    char m_pad[0xc];
};

struct ChildList {
    virtual void v0();
    virtual int count();
};

struct Node {
    char m_pad0[0xc];
    int m_tag;
    ChildList m_list;
    ChildEntry* m_children;
};

struct Node28 {
    char m_pad0[0xc];
    int m_tag;
    int m_pad10;
    Node* m_next;
};

extern "C" void Visit_0062e150(void* ctx, Node* node);

void FUN_0062e280(void* ctx, Node* node) {
    Visit_0062e150(ctx, node);
    while (node->m_tag == 0x1c) {
        node = ((Node28*)node)->m_next;
        Visit_0062e150(ctx, node);
    }
    if (node->m_tag == 0xa) {
        int n = node->m_list.count();
        for (int i = 0; i < n; ++i) {
            FUN_0062e280(ctx, node->m_children[i].m_node);
        }
    }
}
