// STATUS: MATCH
// DOES: [Files] Saves the material notes of a shape and of all shapes inside it.
// FUNCTION: 0062e280
// FLAGS: /O2 /Gy
struct Node; struct ChildEntry { Node* m_node; char m_pad[0xc]; };
struct ChildList { virtual void v0(); virtual int count(); };
struct Node { char m_pad0[0xc]; int m_tag; ChildList m_list; union { Node* m_next; int x; }; ChildEntry* m_children; };
void Visit(void* ctx, Node* node);
void Walk(void* ctx, Node* node) {
    Visit(ctx, node); while (node->m_tag != 0xa) { if (node->m_tag != 0x1c) return; node = node->m_next; Visit(ctx, node); }
    int n = node->m_list.count();
    for (int i = 0; i < n; ++i) Walk(ctx, node->m_children[i].m_node);
}
