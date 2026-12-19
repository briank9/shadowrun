// FUNCTION: 0x0049d720
// STATUS: PARTIAL (53.6%)
extern void* g_alloc;
extern void __stdcall FreeNode(void* node, void* alloc);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
struct Node {
    Node* left;
};
struct Tree {
    int pad0;
    Node* m_head;
    int m_size;
    char m_cs[24];
    void* erase(void* out, Node* first, Node* last);
    void* scalar_dtor(unsigned char flags);
};
void* Tree::scalar_dtor(unsigned char flags) {
    DeleteCriticalSection(m_cs);
    char tmp[4];
    erase(tmp, m_head->left, m_head);
    FreeNode(m_head, g_alloc);
    m_head = 0;
    m_size = 0;
    if (flags & 1) {
        FreeNode(this, g_alloc);
    }
    return this;
}
