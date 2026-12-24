// STATUS: MATCH
// DOES: [Loading] Creates the empty table of loaded physics shapes with its lock.
// NAME: Havok::PhysicsFileTable::PhysicsFileTable
// Tree_InitSentinelCS: allocates the sentinel node (isnil at +0x21), self-links it, initialises the critical section.
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

struct TreeNode {
  TreeNode* next_0;
  TreeNode* prev_4;
  TreeNode* self_8;
  char pad_c[0x15];
  unsigned char isnil_21;
};
TreeNode* TreeNode_Alloc();

struct Tree {
  int pad_0;
  TreeNode* head_4;
  int count_8;
  char cs_c[0x18];
  Tree* InitSentinelCS();
};

// FUNCTION: 00619cf0
Tree* Tree::InitSentinelCS() {
  head_4 = TreeNode_Alloc();
  head_4->isnil_21 = 1;
  head_4->prev_4 = head_4;
  head_4->next_0 = head_4;
  head_4->self_8 = head_4;
  count_8 = 0;
  InitializeCriticalSection(cs_c);
  return this;
}
