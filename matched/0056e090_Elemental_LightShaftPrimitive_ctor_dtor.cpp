// STATUS: MATCH
// NAME: Elemental::LightShaftPrimitive::Create
// DOES: [Lights] Creates an object of the class Elemental::LightShaftPrimitive: gets 224 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
// Elemental::LightShaftPrimitive::ctor_dtor: allocates 0xe0 bytes, resets render state, stores the vtable.
void* LightShaft_Alloc(unsigned size, int p);
extern int g_render_state;                             // DAT_01279b70
extern int g_lightshaft_vtable;                        // vftable

struct LightShaft {
  int vptr_0;
  void Reset(int s);
};

// FUNCTION: 0056e090
LightShaft* LightShaft_ctor_dtor(int p) {
  LightShaft* r = (LightShaft*)LightShaft_Alloc(0xe0, p);
  if (r != 0) {
    r->Reset(g_render_state);
    r->vptr_0 = (int)&g_lightshaft_vtable;
    return r;
  }
  return 0;
}
