// STATUS: MATCH
// DOES: [Physics] Goes through all islands of the world and calls an empty function for each (Probably: a check of the debug version).
// NAME: hkWorld_CheckIslands_00acd190
// Havok_FUN_00acd190 (00acd190)
struct Child {
  void f_ad0fc0();
};
struct Node {
  char pad[0x20];
  Child* m_20;
  int pad2;
  Child** m_28;
  int m_2c;
  int pad3;
  Child** m_34;
  int m_38;
};
// FUNCTION: 00acd190 _Havok_FUN_00acd190
extern "C" void __cdecl Havok_FUN_00acd190(Node* n) {
  for (int i = n->m_2c - 1; i >= 0; --i)
    n->m_28[i]->f_ad0fc0();
  for (int i = n->m_38 - 1; i >= 0; --i)
    n->m_34[i]->f_ad0fc0();
  n->m_20->f_ad0fc0();
}
