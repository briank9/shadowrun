// STATUS: 56.4% the global test is cmp [mem],0 in ours; original loads the global into ecx and tests ecx (this is not reproduced by pointer, int or inline-helper forms)
// FUNCTION: 007c2ff0
extern void* g_dat_1959e38;
void __stdcall Obj_CullIfSceneAvailable(void* obj);

template <class T> inline bool HasObj(T* p) { return p != 0; }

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
    if (HasObj(g_dat_1959e38)) {
      Obj_CullIfSceneAvailable(this);
    }
  }
  field_554 = 1;
}
