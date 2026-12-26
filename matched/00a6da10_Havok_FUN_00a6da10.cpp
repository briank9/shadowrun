// STATUS: MATCH (gen_clusters: I54)
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Tells whether one hit comes before another (smaller value), for sorting.
// NAME: HitCompare_IsNearer_00a6da10
// Havok sort comparator `return a.f < b.f;` returning hkBool (user ctor -> hidden pointer), x87 compare.
struct hkBool { char m_bool; hkBool(bool b) { m_bool = (char)b; } };
struct T { char pad[0x1c]; float f; };
struct C { hkBool operator()(const T& a, const T& b) const; };

// FUNCTION: 00a6da10
hkBool C::operator()(const T& a, const T& b) const { return a.f < b.f; }
