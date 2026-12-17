// STATUS: MATCH (gen_clusters: F03)
// `Get(k) = v;` - the thiscall lookup (map operator[]-style, returns a reference) runs on this.
struct X { int& Get(int k); void Set(int k, const int& v); };

// FUNCTION: 0091ab70
void X::Set(int k, const int& v) { Get(k) = v; }
