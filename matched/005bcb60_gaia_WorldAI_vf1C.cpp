// STATUS: MATCH
// DOES: [AI] Hears that a strangle crystal was created and notes it.
// NAME: gaia::WorldAI::OnStrangleCreated
// gaia::WorldAI::vf19: resolve the message's 16-bit id through a zero-initialised resolver (dead arg slot); when the
// object's class matches the global type, add it to the list at +0x18c.
struct Class { bool IsA(void* type); };
struct Obj { int pad_0[2]; Class* m_class; };
struct Resolver {
  int v;
  Resolver() : v(0) {}
  Obj* Resolve(unsigned short id);
};
inline Obj* ResolveId(unsigned short id) { Resolver r; return r.Resolve(id); }
extern void* g_type;                                   // DAT_01279f44
struct List { void Add(Obj* o); };
struct Msg { char pad_0[0x10]; unsigned short id; };
struct WorldAI {
  char pad_0[0x1bc];
  List m_list;                                         // +0x1bc
  void vf19(Msg* m);
};

// FUNCTION: 005bcb60
void WorldAI::vf19(Msg* m) {
  Obj* o = ResolveId(m->id);
  if (o && o->m_class->IsA(g_type))
    m_list.Add(o);
}
