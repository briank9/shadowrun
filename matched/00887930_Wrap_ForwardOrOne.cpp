// STATUS: MATCH
// DOES: [Weapons] Returns whether the ammunition of a weapon is full; true without one.
// Stdcall with one stack arg: when the arg is non-zero, passes it in ecx to a thiscall-style helper (Mask_CheckBudgetAvailable) and returns its result; otherwise returns 1.
struct MaskBudget {
  unsigned char CheckBudgetAvailable();
};

// FUNCTION: 00887930
unsigned char __stdcall Wrap_ForwardOrOne(int value) {
  if (value != 0) return reinterpret_cast<MaskBudget*>(value)->CheckBudgetAvailable();
  return 1;
}
