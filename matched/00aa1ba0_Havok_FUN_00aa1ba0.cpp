// STATUS: MATCH (gen_clusters: I44)
// DOES: [Containers] Tells whether a 4-byte key is in a table.
// NAME: hkPointerMap32_HasKeyB_00aa1ba0
// Havok `hkBool F(int k) { return Find(k) <= m; }` (hkBool with a user ctor -> hidden pointer).
struct hkBool { char m_bool; hkBool(bool b) { m_bool = (char)b; } };
struct X { int a, b, m; int Find(int k); hkBool F(int k); };

// FUNCTION: 00aa1ba0
hkBool X::F(int k) { return Find(k) <= m; }
