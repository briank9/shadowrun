// STATUS: MATCH
// Ai_NotifyActionSlot
struct Ret { void ctor_dtor(int a, int b); };
bool __stdcall Map_IsRangeNonEmptyB(int);
struct S_0093f4d0 {
  char pad_0[0x890];
  int f890;
  Ret* __thiscall CheckRangeNonEmpty(int);
  void NotifyActionSlot(int param_1);
};
// FUNCTION: 0093f4d0
void S_0093f4d0::NotifyActionSlot(int param_1)
{
  if (0 < f890) {
    if (Map_IsRangeNonEmptyB(0x12)) {
      Ret* r = CheckRangeNonEmpty(0x12);
      r->ctor_dtor(f890, param_1);
    }
  }
}
