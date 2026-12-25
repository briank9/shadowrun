// STATUS: MATCH
// DOES: [Rendering] Hands the vertex format at offset 4 back to the rasterizer (virtual function 74).
// Wrap_EngineCall128: g_engine->vslot 0x128(this->field_4).
struct Engine;
extern Engine* g_engine;
typedef int (__thiscall *EngVF)(void* self, int arg);

struct Wrap {
  char pad_0[4];
  int field_4;
  int EngineCall128();
};

// FUNCTION: 0052f6f0
int Wrap::EngineCall128() {
  EngVF* vt = *(EngVF**)g_engine;
  return vt[0x128 / 4](g_engine, field_4);
}
