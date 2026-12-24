// STATUS: MATCH
// DOES: [AI] Per-frame update of the defence plan of a bot team.
// NAME: sr::teame_ctfDefend::Update
struct List { void* GetNthValidEntry(int n); };
struct Team {
  int CountEntriesByFlags(int a, int b);
  char pad_0[0x8c];
  List list;
};
struct Handle { Team* ResolveB(); };
struct State_nullLower { bool vf32(); };
struct teame_ctfDefend : State_nullLower {
  char pad_0[0x40];
  Handle h;
  char pad_44[0x64 - 0x44];
  int mode;
  char pad_68[0xb0 - 0x68];
  char b0, b1, b2, b3;
  char pad_b4[4];
  char b8;
  void TryResetAfterTimeout();
  void BuildTargetLists();
  void BuildCandidateSet();
  void FillSlotsToLimit();
  void UpdateTargetLock();
  bool vf32();
};

// FUNCTION: 008510d0
bool teame_ctfDefend::vf32() {
  if (!State_nullLower::vf32()) return false;
  Team* t = h.ResolveB();
  if (t->CountEntriesByFlags(1, 0) == 0) return false;
  t->list.GetNthValidEntry(0);
  if (b8) TryResetAfterTimeout();
  if (b1) {
    b3 = 1;
    switch (mode) {
    case 3: FillSlotsToLimit(); break;
    case 2: UpdateTargetLock(); break;
    case 0: case 1: BuildCandidateSet(); break;
    }
  } else {
    b3 = 0;
    switch (mode) {
    case 0: case 2: if (b0) BuildTargetLists(); else UpdateTargetLock(); break;
    case 3: if (b0) BuildTargetLists(); else FillSlotsToLimit(); break;
    case 1: if (!b0) BuildCandidateSet(); break;
    }
  }
  return true;
}
