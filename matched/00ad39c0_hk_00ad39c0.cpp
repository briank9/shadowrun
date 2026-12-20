// FLAGS: /O2 /Gy
struct hkBool { char m; inline hkBool(bool b) : m(b) {} };
struct S { char pad[0xc]; int a, b, c; };

// FUNCTION: 00ad39c0
hkBool F(const S* s, int, int n) { int avail = s->b - s->c; if (s->c == s->a) n++; if (n * 0x80 > avail - 0x10) return false; return true; }
