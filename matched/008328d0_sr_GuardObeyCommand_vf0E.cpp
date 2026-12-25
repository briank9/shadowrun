// STATUS: MATCH
// NAME: sr::GuardObeyCommand::Start
// DOES: [AI] Starts the order: notes the present time and lets the state for guarding do the moving, if the AI has one; virtual function 14 of sr::GuardObeyCommand.
struct Self {
  char pad_0[0x30];
  double d30;                                          // +0x30
  char pad_38[0x10];
  float f48;                                           // +0x48
  int FindFirst(int key);
  void SwapAttached(int a, int b);
};
struct GuardObeyCommand {
  void vf0E(Self* a, Self* b);
};
extern int g_guardKey;

// FUNCTION: 008328d0
void GuardObeyCommand::vf0E(Self* a, Self* b) {
  int k = g_guardKey;
  int r = a->FindFirst(k);
  if (r == 0) return;
  b->f48 = (float)a->d30;
  b->SwapAttached(r, 0);
}
