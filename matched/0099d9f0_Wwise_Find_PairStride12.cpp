// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Finds an array entry by its key; returns the address of its value, or null.
struct K { int a, b; bool operator==(const K& o) const { return a == o.a && b == o.b; } };
struct E { K k; int v; };
struct It { E* p; It& operator++() { ++p; return *this; } E& operator*() const { return *p; } bool operator!=(const It& o) const { return p != o.p; } };
struct O { int r; E* b; E* e; It Begin() const { It r; r.p = b; return r; } It End() const { It r; r.p = e; return r; }
 It Find(K k) const { It it = Begin(); It en = End(); for (; it != en; ++it) if ((*it).k == k) break; return it; } int* F(K k); };
// FUNCTION: 0099d9f0
int* O::F(K k) { It it = Find(k); return (it != End()) ? &(*it).v : 0; }
