// STATUS: MATCH
// DOES: [Network] Creates an empty record of a session with two key pairs.
// FLAGS: /O2 /Gy
// FUNCTION: 0063a350
struct EvB { virtual void v0(); bool set; EvB() : set(false) {} };
struct EvD : EvB { void v0(); };
struct Q { bool fc; int f10; EvD ev; Q() : fc(false), f10(0) {} };
struct Sub { bool f0; char p1[0xb]; Q q; char p1c[0x3c]; bool f58; char p59[9]; bool f62; char p63[0x11]; Sub* next; Sub* prev;
  Sub(Sub* n, Sub* p) : f0(true), f58(true), f62(true), next(n), prev(p) {} };
struct Owner { Sub a, b; int f8; Owner(); };
Owner::Owner() : a(&b, 0), b(0, &a), f8(0) {}
