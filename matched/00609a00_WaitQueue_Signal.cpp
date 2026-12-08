// STATUS: 81.2% call-site rows and jump rows still differ; globals are literal addresses, prev != 0 branch first

struct WaitSemaphore {
    void Wait();
    void Release(int count);
};

struct WaitQueueNode {
    char pad_0[4];
    WaitQueueNode* prev;
    WaitQueueNode* next;
    // FUNCTION: 00609a00
    void Signal();
};

void WaitQueueNode::Signal()
{
    ((WaitSemaphore*)0x195b8f0)->Wait();
    if (prev != 0) {
        prev->next = next;
    } else {
        *(WaitQueueNode**)0x195b8e8 = next;
    }
    if (next != 0) {
        next->prev = prev;
    }
    ((WaitSemaphore*)0x195b8f0)->Release(1);
}
