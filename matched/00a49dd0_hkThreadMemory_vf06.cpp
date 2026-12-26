// STATUS: MATCH 100.0% (51/51 bytes) agent=g7
// FUNCTION: 0x00a49dd0
// FLAGS: /O2 /Gy
// DOES: [Memory] Frees the present block of quick stack memory and goes back to the one before.
// NAME: hkThreadMemory::onStackUnderflow
struct StackNode_a49dd0 {
    int a, b;
    StackNode_a49dd0* prev;
    char* end;
};
extern "C" void __stdcall Pool_FreeBlock(void* p, int size, int align);
struct hkThreadMemory {
    char pad[0x20];
    StackNode_a49dd0 m_top;
    void vf06(int unused);
};
void hkThreadMemory::vf06(int unused) {
    char* end = m_top.end;
    StackNode_a49dd0* prev = m_top.prev;
    StackNode_a49dd0* node = prev - 1;
    int sz = (int)(end - (char*)prev) + 16;
    m_top.a = node->a;
    m_top.b = node->b;
    m_top.prev = node->prev;
    m_top.end = node->end;
    Pool_FreeBlock(node, sz, 0x15);
}
