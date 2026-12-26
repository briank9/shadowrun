// STATUS: MATCH (gen_clusters: I63)
// DOES: [Audio] Finds the settings of a child by its id and returns the value number 1; 0 when there are none.
// NAME: Wwise::SwitchCntr_GetNodeSettingValue1_009af1a0
// Wwise list lookup: walk from m_head (+0xe0) for key k; `V* p = &n->v; if (!p) return 0; return p->a[1];`.
struct V { int a[16]; };
struct N { N* next; int key; V v; };
struct X { char pad[0xe0]; N* head; int Get(int k); };

// FUNCTION: 009af1a0
int X::Get(int k) { for (N* n = head; n; n = n->next) if (n->key == k) { V* p = &n->v; if (!p) return 0; return p->a[1]; } return 0; }
