// STATUS: MATCH
// DOES: [Audio] Returns whether no sound with the given name is known or its object no longer exists.
struct Node { int pad_0; int value; };
struct Sub { int LookupValueById(); };
struct Obj { char pad_0[0x10]; Sub sub; };
struct Out { Node* first; Obj* second; int pad_8; };
struct Mgr { Out* ConstructFromLookup(Out* out, int id); };
extern Mgr* g_mgr;

// FUNCTION: 0082b380
bool Check_SelectionEmptyByLookup(int id) {
  Out local;
  Out* p = g_mgr->ConstructFromLookup(&local, id);
  if (p->first != 0 && (int)p->second != p->first->value) {
    if (p->second->sub.LookupValueById() != 0) return false;
  }
  return true;
}
