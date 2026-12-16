// STATUS: 57.4% esi is the slot pointer (register input); static helper gets a/slot in ecx/edx, stack args b,c (orig stack a,b,c); frame now matches with /Oy- | improved from 55.6% by flags /O1 /Gy (units.py: compilation-unit flags)
// FLAGS: /O1 /Gy
// FUNCTION: 00b73d85
int __stdcall Audio_AcquireVoiceSlot(int a, float b, int c, int d, int* e);
void __stdcall Refcount_DecrementAndRelease(int p);

static int __declspec(noinline) Slot_ReplaceWithRelease_impl(int a, float b, int c, int* slot) {
  int r = Audio_AcquireVoiceSlot(a, b, c, 0, &c);
  if (r > -1) {
    if (*slot != 0) {
      Refcount_DecrementAndRelease(*slot);
    }
    *slot = c;
    r = 0;
  }
  return r;
}

int __stdcall Slot_ReplaceWithRelease_caller(int a, float b, int c, int* slot) {
  return Slot_ReplaceWithRelease_impl(a, b, c, slot);
}
