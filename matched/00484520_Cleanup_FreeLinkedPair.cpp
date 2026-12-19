// STATUS: PARTIAL
// Cleanup_FreeLinkedPair (00484520)
extern "C" void __cdecl f_41f490(void* p, int n, void* owner, int tag);
extern "C" void __stdcall f_466680(void* p, void* pool);
extern void* g_011e86d8;
struct Node {
  int m_0;
  void* m_4;
  int m_8;
  int m_c;
};
extern Node* g_0126dea0;
// FUNCTION: 00484520 ?Cleanup_FreeLinkedPair@@YAXXZ
void Cleanup_FreeLinkedPair() {
  Node* n = g_0126dea0;
  if (n) {
    if (n->m_4) {
      int dummy;
      f_41f490(n->m_4, n->m_8, n, dummy);
      f_466680(n->m_4, g_011e86d8);
    }
    n->m_4 = 0;
    n->m_8 = 0;
    n->m_c = 0;
    f_466680(n, g_011e86d8);
  }
  g_0126dea0 = 0;
}
