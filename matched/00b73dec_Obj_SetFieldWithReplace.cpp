// STATUS: MATCH
// NOTE: Slot_Replace is the game's 0x00b73d85 (matched in its own file); it is static noinline here so that cl passes the slot in esi, and Set2 is a second caller.
// FLAGS: /O1 /Gy
// DOES: [UI] Changes the size of the letters of a menu text; creates the font anew when there is one.
// NAME: XuiText_SetPointSize_00b73dec
int __stdcall Audio_AcquireVoiceSlot(int a, float b, int c, int d, int* e);
void __stdcall Refcount_DecrementAndRelease(int p);
static __declspec(noinline) int __stdcall Slot_Replace(int* slot, int a, float b, int c) {
  int r = Audio_AcquireVoiceSlot(a, b, c, 0, &c);
  if (r >= 0) { if (*slot != 0) Refcount_DecrementAndRelease(*slot); *slot = c; r = 0; }
  return r;
}
struct Obj { int p0, p4; float f8; int fc; int f10; int f14; int Set(float f); int Set2(float f); };
// FUNCTION: 00b73dec
int Obj::Set(float f) {
    if (f10 != 0) { int r = Slot_Replace(&f10, fc, f, f14); if (r < 0) return r; } f8 = f; return 0;
}
int Obj::Set2(float f) { return Slot_Replace(&p4, fc, f, f14); }
