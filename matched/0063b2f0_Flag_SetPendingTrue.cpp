// STATUS: MATCH
struct Flag {
  char pad_0[0xbc0];
  bool field_bc0;
  void SetPendingTrue();
};
// FUNCTION: 0063b2f0
void Flag::SetPendingTrue()
{
  field_bc0 = true;
}
