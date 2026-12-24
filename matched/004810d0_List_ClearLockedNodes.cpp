// STATUS: MATCH
// DOES: [Core] Cleans up all lists that were marked because one of their objects no longer exists.
// NAME: HandleLists_CleanMarked
struct CriticalSection { int data[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
extern CriticalSection g_lock;

struct Node {
  char pad_0[0xc];
  Node* next;
  void Release();
};
extern Node* g_head;
extern bool g_ready;

// FUNCTION: 004810d0
void List_ClearLockedNodes() {
  EnterCriticalSection(&g_lock);
  g_ready = false;
  Node* node = g_head;
  while (node) {
    Node* next = node->next;
    node->Release();
    node = next;
  }
  g_head = 0;
  g_ready = true;
  LeaveCriticalSection(&g_lock);
}
