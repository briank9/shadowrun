// STATUS: 48.2% original copies nx through edx before the store; ours stores ebx directly
// FUNCTION: 004ecbd0
struct ListNode {
    ListNode* next;
    ListNode* prev;
    int count;
};

struct ListState {
    ListNode* head;
    ListNode* cur;
    void EraseHead();
};

extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* alloc);

void ListState::EraseHead()
{
    ListNode* node = cur;
    ListNode* nx = node->next;
    ListNode* h = head;
    if (node != h->prev) {
        node->prev->next = nx;
        node->next->prev = node->prev;
        Mem_FreeOrRelease(node, DAT_011e86d8);
        h->count = h->count - 1;
    }
    cur = nx;
}
