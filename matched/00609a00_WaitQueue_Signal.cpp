// STATUS: MATCH
// DOES: [Physics] Takes a waiting object of the physics engine out of the list of all such objects.
// NAME: HavokSyncList_Remove
// ported from sister 00609aa0 (same unlink under the global semaphore, extern globals instead of literal addresses)
struct Semaphore {
    void Wait();
    void Release(int count);
};
struct Node {
    int pad_0;
    Node* prev;
    Node* next;
    int lock[6];
    void Signal();
};
extern Node* g_head;
extern Semaphore g_semaphore;

// FUNCTION: 00609a00
void Node::Signal()
{
    g_semaphore.Wait();
    if (prev)
        prev->next = next;
    else
        g_head = next;
    if (next)
        next->prev = prev;
    g_semaphore.Release(1);
}
