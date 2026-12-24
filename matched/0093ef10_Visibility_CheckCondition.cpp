// STATUS: MATCH
// DOES: [Combat] Tells whether a character is striking with its weapon, if asked only for the first half second.
// NAME: sr::Biped::IsStriking
struct A { bool Find(bool* flag, float* dist); };
struct B { bool Find(bool* flag, float* dist); };

struct Vis {
  char pad_0[0x615];
  bool f615;   // +0x615
  bool IsBusy();
  bool Visibility_CheckCondition(A* a, A* busyA, B* b, bool checkDist);
};

// FUNCTION: 0093ef10
bool Vis::Visibility_CheckCondition(A* a, A* busyA, B* b, bool checkDist) {
  bool busy = IsBusy();
  bool flag = false;
  float dist = 0.0f;
  bool ok;
  if (busy)
    ok = busyA && busyA->Find(&flag, &dist);
  else
    ok = (a && a->Find(&flag, &dist)) || (b && b->Find(&flag, &dist));
  if (!ok) return false;
  if (checkDist) {
    if (!(dist < 0.5f)) return false;
    if (flag) return f615;
  }
  return true;
}
