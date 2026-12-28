// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Tells whether a buffered writer can still take data: asks the writer behind it, else whether the buffer is not full.
// NAME: hkBufferedStreamWriter_isOk
struct hkBool { char m; inline hkBool(bool b) : m(b) {} };
struct W { virtual void a(); virtual void b(); virtual hkBool ok(); };
struct O { int v, p; W* w; int c, a, b; hkBool F(); };
// FUNCTION: 00a4f1d0
hkBool O::F() { return w ? w->ok() : hkBool(a != b); }
