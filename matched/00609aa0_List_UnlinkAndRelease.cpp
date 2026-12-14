// STATUS: MATCH
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* lock);
struct Semaphore {
    void Wait();
    void Release(int count);
};
struct Node {
    int pad_0;
    Node* prev;
    Node* next;
    int lock[6];
    void UnlinkAndRelease();
};
extern Node* g_head;
extern Semaphore g_semaphore;

// FUNCTION: 00609aa0
void Node::UnlinkAndRelease()
{
    DeleteCriticalSection(lock);
    g_semaphore.Wait();
    if (prev)
        prev->next = next;
    else
        g_head = next;
    if (next)
        next->prev = prev;
    g_semaphore.Release(1);
}
