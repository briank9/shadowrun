// STATUS: MATCH
// DOES: [AI] Copies a block of the AI map with its four numbers and two parts.
struct A { char d[0x20]; A& operator=(const A& o); };
struct B { char d[0x10]; B& operator=(const B& o); };
struct Hdr {
  unsigned short s0, s2, s4, s6;
  A a;
  B b;
  Hdr* CopyFrom(const Hdr* o);
};
// FUNCTION: 005fcf40
Hdr* Hdr::CopyFrom(const Hdr* o) {
  s0 = o->s0;
  s2 = o->s2;
  a = o->a;
  b = o->b;
  s4 = o->s4;
  s6 = o->s6;
  return this;
}