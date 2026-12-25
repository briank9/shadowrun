// STATUS: MATCH
// DOES: [AI] Ends the order: takes both parts away from the state; virtual function 15 of sr::FireObeyCommand.
// FUNCTION: 00832060
struct FireObeyCommand {
  void SwapAttachedChildren(int a, int b);
};

// FUNCTION: 00832060
void __stdcall sr_FireObeyCommand_vf0F(int a, FireObeyCommand* self) {
  self->SwapAttachedChildren(0, 0);
}
