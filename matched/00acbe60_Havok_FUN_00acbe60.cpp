// FLAGS: /O2 /Gy
struct hkBool { char m; inline hkBool(bool b) : m(b) {} };
struct S { char pad[0xa8]; char t; hkBool q() const; };
// FUNCTION: 00acbe60
hkBool S::q() const { return t == 7 || t == 6; }
