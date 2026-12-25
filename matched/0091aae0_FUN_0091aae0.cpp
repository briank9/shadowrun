// STATUS: MATCH (gen_clusters: F03)
// DOES: [Containers] Stores a value under a key: finds or creates the entry of the key and writes the value into it.
// `Get(k) = v;` - the thiscall lookup (map operator[]-style, returns a reference) runs on this.
struct X { int& Get(int k); void Set(int k, const int& v); };

// FUNCTION: 0091aae0
void X::Set(int k, const int& v) { Get(k) = v; }
