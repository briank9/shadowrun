// FUNCTION: 0x004e2a60
// STATUS: PARTIAL (63.3%)
struct Node {
    Node* left;
};
extern int g_alloc;
extern void __stdcall Mem_FreeOrRelease(void* p, int alloc);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
struct CritSecObj {
    int pad0;
    Node* m_head;
    int m_size;
    char m_cs[24];
    void eraseRange(int* out, Node* first, Node* last);
    void Destroy();
};
void CritSecObj::Destroy() {
    DeleteCriticalSection(m_cs);
    int tmp;
    eraseRange(&tmp, m_head->left, m_head);
    Mem_FreeOrRelease(m_head, g_alloc);
    m_head = 0;
    m_size = 0;
}
