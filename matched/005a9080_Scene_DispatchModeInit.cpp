// STATUS: MATCH
// DOES: [Scripts] Passes the order 1 of an encounter action on to its target: an encounter, a platoon or a squad.
struct Target {
  void ForEach5(int a);
  void ForEach6(int a);
  void ForEach7(int a);
};
struct State {
  Target* GetTarget();
  int GetMode();
  void Dispatch();
};
// FUNCTION: 005a9080
void State::Dispatch() {
  Target* t = GetTarget();
  switch (GetMode()) {
  case 7: t->ForEach7(1); break;
  case 6: t->ForEach6(1); break;
  case 5: t->ForEach5(1); break;
  }
}