// STATUS: MATCH
// FLAGS: /O2 /Gy

struct hkNullContactMgrFactory {
    unsigned char pad[0x8];
    int m_mgr;

    void* vf02(int a, int b, int c);
};

// FUNCTION: 00aab160
void* hkNullContactMgrFactory::vf02(int a, int b, int c) {
    return &m_mgr;
}
