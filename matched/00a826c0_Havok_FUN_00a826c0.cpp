// STATUS: MATCH (base ctor gets args a, b, d)
// DOES: [Physics] Constructor of a hkPredGskfAgent, the agent for two convex shapes that also looks ahead in time.
// NAME: hkPredGskfAgent_ctor_00a826c0
extern char g_Havok_vt_fce4e4;
struct hkBase { void ctor_dtor(int a, int b, int c); };
struct Obj { hkBase base; Obj* ctor_dtor(int a, int b, int c, int d); };

// FUNCTION: 00a826c0
Obj* Obj::ctor_dtor(int a, int b, int c, int d) {
  base.ctor_dtor(a, b, d);
  *(void**)this = (void*)&g_Havok_vt_fce4e4;
  return this;
}
