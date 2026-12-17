// STATUS: MATCH (gen_clusters: F06)
// member forwarder to a stdcall function on the first field: return G(m_p, a).
int __stdcall G(void* p, int a);
struct X { void* m_p; int F(int a); };

// FUNCTION: 00431020
int X::F(int a) { return G(m_p, a); }
