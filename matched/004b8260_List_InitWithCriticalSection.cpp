// STATUS: MATCH
// DOES: [Core] Sets up an empty sorted tree with a lock against use by two threads at once.
// NAME: LockedTree_Init_004b8260
// List_InitWithCriticalSection: allocates the sentinel node, makes it self-linked, initialises the critical section.
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

struct ListNode {
  ListNode* next_0;
  ListNode* prev_4;
  ListNode* self_8;
  char pad_c[9];
  unsigned char isnil_15;
};
ListNode* ListNode_Alloc();

struct List {
  int pad_0;
  ListNode* head_4;
  int count_8;
  char cs_c[0x18];
  List* InitWithCriticalSection();
};

// FUNCTION: 004b8260
List* List::InitWithCriticalSection() {
  head_4 = ListNode_Alloc();
  head_4->isnil_15 = 1;
  head_4->prev_4 = head_4;
  head_4->next_0 = head_4;
  head_4->self_8 = head_4;
  count_8 = 0;
  InitializeCriticalSection(cs_c);
  return this;
}
