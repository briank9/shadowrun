// STATUS: 10.2% vtable/branch layout differs
// FLAGS: /O2 /Gy
extern void* g_root;
struct Node {
    bool isAncestorOf(void* root);
};
struct Player {
    char pad4[4];
    Node* m_node;
    char padc[0x22c];
    bool m_flag238;
    bool m_flag239;
    virtual void onFlag();
};
struct srGameTypeCTF {
    char pad4[0x28];
    bool m_flag2c;
    char pad2d[0x26d];
    bool m_flag29a;
    virtual bool isServer() { return true; }
    void vf1C(Player* p);
};

// FUNCTION: 00767760
void srGameTypeCTF::vf1C(Player* p) {
    if (isServer()) {
        if ((p->m_node->isAncestorOf(g_root) && m_flag29a) || m_flag2c || p->m_flag238) {
            p->onFlag();
        }
        p->m_flag239 = true;
    }
}
