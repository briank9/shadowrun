// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Network] Creates the store of all incoming message pieces.
// NAME: Netlib::InboundFragmentPool::InboundFragmentPool
struct Node {
    char pad[0x2c];
    unsigned char m_flag;
    char pad2[3];
    void Init(int a, int b);
};

struct Pool {
    int m_count;
    Node* m_ptrs[0x77f8];
    Node m_nodes[0x77f8];
    Pool();
};

// FUNCTION: 00670b80
Pool::Pool() {
    m_count = 0;
    Node* p = m_nodes;
    for (int i = 0x77f7; i >= 0; --i) {
        p->Init(0, 0);
        p->m_flag = 1;
        ++p;
    }
    for (int i = 0; i < 0x77f8; ++i) {
        m_ptrs[i] = &m_nodes[i];
    }
}
