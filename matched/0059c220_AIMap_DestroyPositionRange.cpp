// STATUS: MATCH
// FUNCTION: 0059c220
struct AIMap_PositionInfo {
  char pad_0[0x28];
  void ctor_dtor();
};
void __stdcall AIMap_DestroyPositionRange(AIMap_PositionInfo* param_1, AIMap_PositionInfo* param_2)
{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    param_1->ctor_dtor();
  }
}
