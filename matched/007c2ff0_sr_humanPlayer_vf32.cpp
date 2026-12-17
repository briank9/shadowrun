// STATUS: MATCH (callee is a thiscall member on the global (mov ecx,[g]; test ecx))
// FUNCTION: 007c2ff0
struct humanPlayer;
struct Scene { void __thiscall Obj_CullIfSceneAvailable(humanPlayer* obj); };
extern Scene* g_dat_1959e38;

struct humanPlayer {
  void** vftable;
  char pad_4[0x550];
  char field_554;
  void vf32();
};

void humanPlayer::vf32() {
  typedef char (__thiscall *Fn)(humanPlayer*);
  char cVar1 = ((Fn)((void**)vftable)[0x13])(this);
  if (cVar1 == 0) {
    if (g_dat_1959e38) {
      g_dat_1959e38->Obj_CullIfSceneAvailable(this);
    }
  }
  field_554 = 1;
}
