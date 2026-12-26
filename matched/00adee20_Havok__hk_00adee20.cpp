// STATUS: MATCH
// FUNCTION: 00adee20
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Puts a new block of contact points in the place of the old one in the chain of atoms of a constraint.
// NAME: hkConstraintInstance_ReplaceAtom
struct Node { char pad0[0xc]; Node* m_head; short m_tailKey; short m_nextKey; Node* m_next; };
struct List { char pad0[0x10]; Node* m_head; char pad14[0x14]; Node* m_parent; };
void __cdecl Replace(List* list, Node* oldNode, Node* newNode, short key) {
  Node* cur = list->m_head; Node* par = list->m_parent;
  if (!cur) { if (par) { par->m_head = newNode; par->m_tailKey = key; } }
  else if (cur == oldNode) { list->m_head = newNode; if (par) { par->m_head = newNode; par->m_tailKey = key; } }
  else { Node* n = cur->m_next; while (n != oldNode) { cur = n; n = n->m_next; }
    cur->m_next = newNode; cur->m_nextKey = key; }
}
