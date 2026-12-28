// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Takes a body out of the list; tells whether it was there.
// NAME: hkDisableEntityCollisionFilter_removeEntity_00b57ce0
struct hkBool { char m; inline hkBool() {} inline hkBool(bool b) : m(b) {} inline hkBool& operator=(bool b) { m = b; return *this; } };
template<class T> struct Ab { T* d; int n; int I(const T& t) const { for (int i = 0; i < n; ++i) if (d[i] == t) return i; return -1; } void R(int i) { --n; d[i] = d[n]; } };
struct O { char p[0x34]; Ab<void*> a; hkBool F(void* p); };
// FUNCTION: 00b57ce0
hkBool O::F(void* p) { if (!p) return false; for (int i = 0; i < a.n; ++i) if (a.d[i] == p) { a.R(i); return true; } return false; }
