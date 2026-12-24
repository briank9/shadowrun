// STATUS: MATCH
// DOES: [Objects] Removes all entries from the locked table of object names.
// NAME: NamedObjects_Clear_004b7d90
// FUNCTION: 004b7d90
struct CRITICAL_SECTION_4b7d90 {
  char pad[24];
};
extern "C" {
  __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_4b7d90* cs);
  __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_4b7d90* cs);
}
struct Node_4b7d90 {
  Node_4b7d90* left;
  Node_4b7d90* parent;
  Node_4b7d90* right;
};
struct List_4b7d90 {
  int pad;
  Node_4b7d90* m_head;
  int m_size;
  CRITICAL_SECTION_4b7d90 m_cs;
  void FreeRecursive(Node_4b7d90* n);
  void ClearLocked();
};
void List_4b7d90::ClearLocked() {
  EnterCriticalSection(&m_cs);
  FreeRecursive(m_head->parent);
  m_head->parent = m_head;
  m_size = 0;
  m_head->left = m_head;
  m_head->right = m_head;
  LeaveCriticalSection(&m_cs);
}
