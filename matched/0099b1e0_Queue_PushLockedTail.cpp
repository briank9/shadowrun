// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds a playing instance to the list of all instances, under the lock, and starts it, paused if wanted.
// NAME: Wwise::Renderer_StartInstance
// FUNCTION: 0099b1e0

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

struct CAkLock {
    char pad[0x18];
    __forceinline void Lock() { EnterCriticalSection(this); }
    __forceinline void Unlock() { LeaveCriticalSection(this); }
};

struct FlagWrap {
    bool b;
};

struct Node {
    char pad00[0xc];
    Node* pNext;
    void Fn1();
    int Fn2(unsigned int a2, FlagWrap flag);
};

struct GlobalQueue {
    Node* m_pFirst;
    Node* m_pLast;
    unsigned int m_ulCount;
    CAkLock m_lock;
};

extern GlobalQueue g_queue;

int __cdecl PushLockedTail(Node* pNode, unsigned int a2, int a3) {
    if (!pNode)
        return 0x1f;
    g_queue.m_lock.Lock();
    pNode->pNext = 0;
    if (!g_queue.m_pLast)
        g_queue.m_pFirst = pNode;
    else
        g_queue.m_pLast->pNext = pNode;
    g_queue.m_pLast = pNode;
    g_queue.m_ulCount++;
    g_queue.m_lock.Unlock();
    pNode->Fn1();
    FlagWrap fw;
    fw.b = false;
    if (a3 == 1)
        fw.b = true;
    return pNode->Fn2(a2, fw);
}
