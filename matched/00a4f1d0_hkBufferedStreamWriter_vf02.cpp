// FLAGS: /O2 /Gy
struct hkBool { char m; inline hkBool(bool b) : m(b) {} };
struct W { virtual void a(); virtual void b(); virtual hkBool ok(); };
struct O { int v, p; W* w; int c, a, b; hkBool F(); };
// FUNCTION: 00a4f1d0
hkBool O::F() { return w ? w->ok() : hkBool(a != b); }
