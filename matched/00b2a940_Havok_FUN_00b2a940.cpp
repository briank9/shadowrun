// STATUS: MATCH (gen_clusters: I54)
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Order for sorting: the smaller number comes first.
// NAME: hkGeomHull_LessByValue_00b2a940
// Havok sort comparator `return a.f < b.f;` returning hkBool (user ctor -> hidden pointer), x87 compare.
struct hkBool { char m_bool; hkBool(bool b) { m_bool = (char)b; } };
struct T { char pad[0x10]; float f; };

// FUNCTION: 00b2a940
hkBool Less_00b2a940(const T& a, const T& b) { return a.f < b.f; }
