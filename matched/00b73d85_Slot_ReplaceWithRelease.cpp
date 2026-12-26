// STATUS: MATCH - wrong parameter count (ret N of the original), file-static __stdcall function, slot pointer in esi
// FLAGS: /O1 /Gy
// DOES: [UI] Creates the font for a menu text from typeface, size and style, puts it in the place of the old one and gives that back.
// NAME: XuiText_ReplaceFont
// FUNCTION: 00b73d85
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
int* NextVoiceSlot();
int __stdcall Slot_ReplaceWithRelease_caller(int a, float b, int c) {
  int* slot = NextVoiceSlot();
  return Slot_ReplaceWithRelease(slot, a, b, c);
}
