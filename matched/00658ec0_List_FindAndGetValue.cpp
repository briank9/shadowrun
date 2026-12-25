// STATUS: MATCH
// NAME: Netlib::TransactionRegistry::FindOrZero
// DOES: [Network] Returns the object registered under a number, or zero when there is none.
// FLAGS: /O2 /Gy
// FUNCTION: 00658ec0
struct Node { int key; int v; Node* next; };
struct Map { int p0[2]; Node* head; int p1; Node end; int* FindOrInsertKey(int* key); __forceinline bool Has(int* key) { Node* p = head; for (; p != &end; p = p->next) if (p->key == *key) break; return p != &end; } __forceinline int G(int* key) { int res = 0; if (Has(key)) res = *FindOrInsertKey(key); return res; } };
struct Lst { int pad; Map m_4; int Get(int* key); };
int Lst::Get(int* key) { return m_4.G(key); }
