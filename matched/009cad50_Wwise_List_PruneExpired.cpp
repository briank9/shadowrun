// STATUS: 44.2% 142/147B; eax/ecx swap in loop head and unlink mov
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009cad50

struct Entry {
  int pad0;
  int state;    // +0x8 total from node
  int pad8;
  int padc;
  int m_14;     // +0x14 total from node
};

struct Node {
  Node* next;
  Entry entry;
};

int __cdecl Media_LoadAndInit(Entry* e); // 0x9ca4a0
void __cdecl Queue_ProcessJobs(void* q); // 0x9ca6b0

extern Node* g_head;     // 0x1106fc0
extern Node* g_tail;     // 0x1106fc4
extern Node* g_freeList; // 0x1106fc8
extern int g_count;      // 0x1106fcc
extern void* g_queue;    // 0x195afe4

void List_PruneExpired() {
  Node* cur = g_head;
  Node* prev = 0;
  while (cur != 0) {
    Entry* e = &cur->entry;
    if (cur->entry.m_14 == 0 && (e->state == 0 || e->state == 1) &&
        Media_LoadAndInit(e) != 1) {
      Node* next = cur->next;
      if (cur == g_head) {
        g_head = next;
      } else {
        prev->next = cur->next;
      }
      if (cur == g_tail) {
        g_tail = prev;
      }
      cur->next = g_freeList;
      g_freeList = cur;
      --g_count;
      cur = next;
    } else {
      prev = cur;
      cur = cur->next;
    }
  }
  Queue_ProcessJobs(g_queue);
}
