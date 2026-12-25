// STATUS: MATCH
// DOES: [Rendering] Hands the object at offset 4 back to the rasterizer (virtual function 79).
// Wrap_ForwardToVtable13c: g_engine->vslot 0x13c(this->field_4).
struct Engine;
extern Engine* g_engine;
typedef int (__thiscall *EngVF)(void* self, int arg);

struct Wrap {
  char pad_0[4];
  int field_4;
  int ForwardToVtable13c();
};

// FUNCTION: 00530b30
int Wrap::ForwardToVtable13c() {
  EngVF* vt = *(EngVF**)g_engine;
  return vt[0x13c / 4](g_engine, field_4);
}
