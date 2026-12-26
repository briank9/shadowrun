// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Exchanges the font a text presenter holds.
// NAME: XuiTextPresenter_ReplaceFont_00b881be
// FUNCTION: 00b881be
int __stdcall Audio_AcquireVoiceSlot(int a, float b, int c, int d, int* e);
void __stdcall Refcount_DecrementAndRelease(int p);
static __declspec(noinline) int __stdcall Obj_ReplaceOwnedSlot(int* slot, int a, float b, int c) {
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
int __stdcall Obj_ReplaceOwnedSlot_caller(int a, float b, int c) {
  int* slot = NextVoiceSlot();
  return Obj_ReplaceOwnedSlot(slot, a, b, c);
}
