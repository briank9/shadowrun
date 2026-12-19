// FUNCTION: 00619f40 ??_GLockObj@@QAEPAXI@Z
// FLAGS: /O2 /Gy /EHsc /MD

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Node {
    Node* next;
};

struct LockObj {
    void* vptr;
    Node* m_head;
    int m_count;
    char m_cs[24];

    void erase(void* out, Node* a, Node* b);
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    ~LockObj()
    {
        DeleteCriticalSection(m_cs);
        void* tmp;
        erase(&tmp, m_head->next, m_head);
        Mem_FreeOrRelease(m_head, g_heap);
        m_head = 0;
        m_count = 0;
    }
};

void __cdecl trigger_619f40(LockObj* p)
{
    delete p;
}
