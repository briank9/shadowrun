// FUNCTION: 0x00a6cb70
// FLAGS: /O2 /Gy /EHsc
struct Hit {
    float a, b, c, d;
    float m_frac;
    int m_id;
};
struct Node {
    char pad[0xc];
    Node* m_parent;
};
extern void __cdecl CopyPath(void* dst, int n, Node* node);

struct hkClosestRayHitCollector {
    void* m_vtbl;
    float m_earlyOut;
    char pad8[8];
    float m_10, m_14, m_18, m_1c, m_20;
    int m_24;
    char pad28[8];
    char m_30[0x30];
    Node* m_root;

    void vf00(Node* node, const Hit* hit);
};

void hkClosestRayHitCollector::vf00(Node* node, const Hit* hit) {
    if (hit->m_frac < m_20) {
        m_10 = hit->a;
        m_14 = hit->b;
        m_18 = hit->c;
        m_1c = hit->d;
        m_20 = hit->m_frac;
        m_24 = hit->m_id;
        CopyPath(m_30, 8, node);
        Node* cur = node;
        Node* p = node->m_parent;
        while (p != 0) {
            cur = p;
            p = p->m_parent;
        }
        m_root = cur;
        m_earlyOut = hit->m_frac;
    }
}
