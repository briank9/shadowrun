// FLAGS: /O2 /Gy
struct hkBool { char m; inline hkBool(bool b) : m(b ? 1 : 0) {} };
struct Y { int v; };
struct X { Y* y; };
struct S { X* x; int n; hkBool F(); };
// FUNCTION: 00ad1940
hkBool S::F() { return x->y->v == -n; }
