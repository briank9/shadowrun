// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
struct Rb { virtual ~Rb(); };
struct Ref : Rb { unsigned short size; unsigned short ref; Ref() : ref(1) {} void add() const { if (size != 0) ++*(unsigned short*)&ref; } ~Ref(); };
struct Ctx : Ref { const Ref* m8; int mc; Ctx(const Ref* a, int b); virtual ~Ctx(); };
// FUNCTION: 00b65880
Ctx::Ctx(const Ref* a, int b): m8(a), mc(b) { m8->add(); }
