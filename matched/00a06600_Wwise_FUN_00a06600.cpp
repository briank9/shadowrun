// STATUS: MATCH
// DOES: [Audio] Sets the vtable 00f668cc (the room reverb) and calls 009e2960.
// NAME: Wwise_Obj_SetValues_00a06600
extern char g_vt_f668cc[];
struct Base9b { void Sub(); };
struct D9b {
  char* vptr;
  char pad_4[8];
  Base9b* Sub12() { return (Base9b*)((char*)this + 12); }
  void Init();
};

// FUNCTION: 00a06600
void D9b::Init() {
  vptr = g_vt_f668cc;
  Sub12()->Sub();
}
