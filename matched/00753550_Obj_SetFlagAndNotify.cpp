// STATUS: MATCH (global is an object pointer; thiscall callee on it)
// DOES: [Audio] Plays the sound whose name is at offset 0xc and remembers that at offset 0x19, if there is a sound manager.
// Obj_SetFlagAndNotify: if the global audio object exists, post field +0xc on it, then set flag +0x19
struct AudioSys { void __thiscall Audio_PostPlayEventName(int id, int flags); };
extern AudioSys* g_0x1279030;
struct Obj {
  char pad_0[0xc];
  int field_c;
  char pad_10[0x9];
  char flag_19;
  void SetFlagAndNotify();
};

// FUNCTION: 00753550
void Obj::SetFlagAndNotify() {
  AudioSys* a = g_0x1279030;
  if (a != 0) {
    a->Audio_PostPlayEventName(field_c, 0);
    flag_19 = 1;
  }
}
