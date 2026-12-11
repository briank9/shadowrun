// STATUS: MATCH
struct Obj { char pad[0xa4]; float f; };
struct B { char pad[0x48]; float f; void G(int zero, Obj* o); };
struct A { char pad[0x30]; double d; Obj* Find(void* k); };
extern void* g_key;
struct Cmd { char pad[0x14]; float v; void vf0E(A* a, B* b); };

// FUNCTION: 008327e0
void Cmd::vf0E(A* a, B* b) {
  Obj* o = a->Find(g_key);
  o->f = v;
  b->f = (float)a->d;
  b->G(0, o);
}

