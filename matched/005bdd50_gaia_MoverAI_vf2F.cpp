// STATUS: MATCH
// DOES: [AI] Calls virtual function 12 of the object behind the pointer at offset 0x180; virtual function 47 of gaia::MoverAI and 2 more classes.
// Takes one (unused) int argument, calls virtual slot 0x30/4 = 12 on the object at this+0x180, then ret 4.
namespace gaia {
struct MoverAI {
  char pad_0[0x180];
  void* sub180;
  void vf2F(int unused);
};
}

// FUNCTION: 005bdd50
void gaia::MoverAI::vf2F(int unused) {
  ((void (__thiscall **)(void*))(*(void**)sub180))[12](sub180);
}
