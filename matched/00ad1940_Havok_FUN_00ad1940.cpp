// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells whether a counter equals the negative number of entries (Probably: whether a union-find holds only one group).
// NAME: hkIsland_IsOnlyGroup_00ad1940
struct hkBool { char m; inline hkBool(bool b) : m(b ? 1 : 0) {} };
struct Y { int v; };
struct X { Y* y; };
struct S { X* x; int n; hkBool F(); };
// FUNCTION: 00ad1940
hkBool S::F() { return x->y->v == -n; }
