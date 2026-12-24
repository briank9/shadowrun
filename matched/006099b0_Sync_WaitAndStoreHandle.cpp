// STATUS: MATCH
// DOES: [Physics] Enters a waiting object of the physics engine in the list of all such objects.
// NAME: HavokSyncList_Add
struct Semaphore {
    void Wait();
    void Release(int count);
};
struct Node {
    void* handle;
    Node* prev;
    Node* next;
    Node(void* h);
};
extern Semaphore g_lock;
extern Node* g_head;

// FUNCTION: 006099b0
Node::Node(void* h)
{
    g_lock.Wait();
    handle = h;
    prev = 0;
    next = g_head;
    if (g_head)
        g_head->prev = this;
    g_head = this;
    g_lock.Release(1);
}
