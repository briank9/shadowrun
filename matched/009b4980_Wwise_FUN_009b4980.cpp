// STATUS: MATCH
// COMPILER: 1310
// DOES: [Audio] Returns a pointer to the value of a two-part key, or 0 if the key is unknown.
// FLAGS: /O2 /Gy
struct K { int a, b; };
struct E { int k1; int k2; int val; };
struct It { E* p; bool operator!=(const It& o) const { return p != o.p; } };
struct Map { int pad0; E* b; E* e; It FindR(K k); It End() const { It i; i.p = e; return i; } int* Get(K k); };
// FUNCTION: 009b4980
int* Map::Get(K k) {
    It i = FindR(k); if (i != End()) return &i.p->val; return 0;
}
