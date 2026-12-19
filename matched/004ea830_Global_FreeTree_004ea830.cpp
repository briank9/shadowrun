// FUNCTION: 0x004ea830
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
extern "C" void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_defaultHeap;

struct TreeNode {
    TreeNode* m_left;
};

struct TreeMap {
    int m_pad;
    TreeNode* m_head;
    int m_size;
    void* eraseRange(void* outIter, TreeNode* first, TreeNode* last);
};

extern TreeMap* g_tree01279070;

void Global_FreeTree_004ea830() {
    TreeMap* t = g_tree01279070;
    if (t != 0) {
        void* it;
        t->eraseRange(&it, t->m_head->m_left, t->m_head);
        Mem_FreeOrRelease(t->m_head, g_defaultHeap);
        t->m_head = 0;
        t->m_size = 0;
        Mem_FreeOrRelease(t, g_defaultHeap);
    }
    g_tree01279070 = 0;
}
