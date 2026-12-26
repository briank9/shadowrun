// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Stores a new font name in a text object; when a font is loaded it is exchanged first, and on failure the name stays as it was.
// NAME: XuiFont_SetName
// FUNCTION: 00b7676b
int __stdcall Audio_AcquireVoiceSlot(int a, float b, int c, int d, int* e);
void __stdcall Refcount_DecrementAndRelease(int p);
static __declspec(noinline) int __stdcall Slot_ReplaceWithRelease(int* slot, int a, float b, int c) {
  int r = Audio_AcquireVoiceSlot(a, b, c, 0, &c);
  if (r >= 0) {
    if (*slot != 0)
      Refcount_DecrementAndRelease(*slot);
    *slot = c;
    r = 0;
  }
  return r;
}
void __stdcall Asg(void* d, int p);
struct O { char p0[8]; float f8; int fc; int f10; int f14; void Set(int a); };
void O::Set(int a) { if (f10 != 0 && Slot_ReplaceWithRelease(&f10, a, f8, f14) < 0) return; Asg(&fc, a); }
