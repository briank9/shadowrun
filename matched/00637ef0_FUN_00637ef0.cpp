// STATUS: MATCH
// DOES: [Network] Copies the data of a machine or session: two names with their numbers and several blocks of values.
// FLAGS: /O2 /Gy /arch:SSE2
struct A { int x; bool dirty; char pad_5[0x43]; void Clean() { dirty = false; } A& operator=(const A& o) { Clean(); return *this; } };
struct B { int a, b; };
struct S : A, B {
  S& operator=(const S& o) { const B* p = &o; a = p->a; b = p->b; Clean(); return *this; }
};
struct A2 { int x; bool dirty; char pad_5[0x3f]; void Clean() { dirty = false; } A2& operator=(const A2& o) { Clean(); return *this; } };
struct P5 { short s[5]; };
struct P9 { short s[9]; };
struct Tail { char d[0xb8]; Tail& operator=(const Tail& o); };
struct T {
  S s0; S s50; A2 a0;  P5 e4; P9 ee; Tail t100; bool b1b8;
};
typedef T& (T::*PF)(const T&);
PF Use() { return &T::operator=; }

// FUNCTION: 00637ef0 ??4T@@QAEAAU0@ABU0@@Z
void anchor_00637ef0() {}
