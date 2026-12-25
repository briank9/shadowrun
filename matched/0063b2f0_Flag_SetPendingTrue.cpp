// STATUS: MATCH
// DOES: [Network] Sets the byte at offset 0xbc0 of the object to 1; used by GameSession::UpdateEndReport and sr::srGameType::EnterScores.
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
