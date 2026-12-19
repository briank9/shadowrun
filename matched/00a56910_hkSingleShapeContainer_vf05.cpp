// STATUS: MATCH
// FLAGS: /O2 /Gy

struct hkSingleShapeContainer {
    unsigned char pad[0x4];
    void* m_childShape;

    void* vf05(int a, int b);
};

// FUNCTION: 00a56910
void* hkSingleShapeContainer::vf05(int a, int b) {
    return m_childShape;
}
