// STATUS: 16.7% compiler loads the global with cmp [g],0 instead of mov ecx,[g]; test ecx,ecx; esi save order differs
// Obj_SetFlagAndNotify: if global enabled, notify helper with field +0xc, then set flag +0x19
extern int g_0x1279030;
void __stdcall Audio_PostPlayEventName(int id, int flags);
struct Obj {
  char pad_0[0xc];
  int field_c;
  char pad_10[0x9];
  char flag_19;
  void SetFlagAndNotify();
};

// FUNCTION: 00753550
void Obj::SetFlagAndNotify() {
  if (g_0x1279030 != 0) {
    Audio_PostPlayEventName(field_c, 0);
    flag_19 = 1;
  }
}
