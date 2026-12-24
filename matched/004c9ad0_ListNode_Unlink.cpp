// STATUS: MATCH
// DOES: [Memory] Frees all pages of a memory pool and takes it off the list of pools.
// NAME: BlockPool::~BlockPool
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct Entry { Entry* next; };

struct ListNode {
  Entry* first;
  char pad_4[0x18];
  ListNode* prev;
  ListNode* next;
  void ListNode_Unlink();
};
extern ListNode* g_head;

// FUNCTION: 004c9ad0
void ListNode::ListNode_Unlink() {
  Entry* entry = first;
  while (entry) {
    Entry* following = entry->next;
    Mem_FreeOrRelease(entry, g_heap);
    entry = following;
  }
  if (g_head == this) {
    if (prev == this) {
      g_head = 0;
      return;
    }
    g_head = prev;
  }
  ListNode* before = prev;
  ListNode* after = next;
  before->next = after;
  after->prev = before;
}
