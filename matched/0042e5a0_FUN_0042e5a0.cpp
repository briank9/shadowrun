// STATUS: MATCH (gen_clusters: F06)
// DOES: [Menus] Passes the handle at the start of the object and one argument to a function of the menu system and returns its result.
// member forwarder to a stdcall function on the first field: return G(m_p, a).
int __stdcall G(void* p, int a);
struct X { void* m_p; int F(int a); };

// FUNCTION: 0042e5a0
int X::F(int a) { return G(m_p, a); }
