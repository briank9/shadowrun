// STATUS: MATCH
// NAME: Adept::EntityModelClassData::EntityModelClassData
// DOES: [Core] Creates the class entry for the settings of a kind of game object.
// Adept::EntityModelClassData::ctor_dtor: forwards its eight dword arguments to the base ComponentModelClassData
// ctor_dtor (thiscall, out of line), then stores its own vtable at +0 and returns this (ret 0x20).
extern int g_vt_EntityModelClassData;

struct EntityModelClassData {
  void* vftable;                                       // +0x00 (base ComponentModelClassData at +0)
  void BaseCtorDtor(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8) throw();
  EntityModelClassData* ctor_dtor(int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9);
};

// FUNCTION: 0052f2a0
EntityModelClassData* EntityModelClassData::ctor_dtor(int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9) {
  BaseCtorDtor(p2, p3, p4, p5, p6, p7, p8, p9);
  vftable = &g_vt_EntityModelClassData;
  return this;
}
