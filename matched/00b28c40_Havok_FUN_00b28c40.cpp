// STATUS: MATCH (gen_clusters: H30)
// DOES: [Containers] Tells whether two pairs are equal.
// NAME: hkPair_Equals_00b28c40
// Havok `hkBool operator==(const P& o) const { return a == o.a && b == o.b; }` (hkBool -> hidden return pointer).
struct hkBool { char m_bool; hkBool() {} hkBool(bool b) { m_bool = (char)b; } };
struct P { int a, b; hkBool operator==(const P& o) const; };

// FUNCTION: 00b28c40
hkBool P::operator==(const P& o) const { return a == o.a && b == o.b; }
