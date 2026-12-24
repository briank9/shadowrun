// STATUS: MATCH
// DOES: [AI] Keeps the character on guard while the order "guard a place" runs, and tells when its time is over.
// NAME: sr::GuardObeyCommand::IsFinished
// sr::GuardObeyCommand::vf10: true when the unit has no guard target; otherwise makes sure the target node is
// attached under the global guard tree, then returns whether the guard time has elapsed.
struct Node;
extern Node* g_guardTree;   // 0x19596c0
struct TreeRef { bool IsAncestorOf(Node* n); };
struct Target { char pad_0[8]; TreeRef* ref; };
struct World {
  char pad_0[0x30];
  double time;
  Node* FirstMatchingEntry(Node* n);
};
struct Unit {
  char pad_0[0x48];
  float startTime;
  Target* target;
  void SwapAttachedChildren(Node* n, int f);
};
struct GuardObeyCommand {
  char pad_0[0x10];
  float duration;
  bool vf10(World* w, Unit* u);
};

// FUNCTION: 00832840
bool GuardObeyCommand::vf10(World* w, Unit* u) {
  Target* t = u->target;
  if (t == 0) return true;
  if (!t->ref->IsAncestorOf(g_guardTree)) {
    Node* n = w->FirstMatchingEntry(g_guardTree);
    if (n) u->SwapAttachedChildren(n, 0);
  }
  float now = (float)w->time;
  float dt = (float)((double)now - (double)u->startTime);
  return (double)duration <= (double)dt;
}
