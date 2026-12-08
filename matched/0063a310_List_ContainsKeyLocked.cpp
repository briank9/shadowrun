// STATUS: MATCH
struct Finder {
  void Find(int* out, int key);
};
struct Crit {
  void Enter();
  void Leave();
};
struct List {
  char pad_0[4];
  Finder finder;                       // +0x04, ecx for the find call
  char pad_5[0x100 - 5];
  Crit crit;                           // +0x100
  bool ContainsKeyLocked(int key);
};

// FUNCTION: 0063a310
bool List::ContainsKeyLocked(int key) {
  crit.Enter();
  finder.Find(&key, key);
  crit.Leave();
  if (key == (int)((char*)this + 0x80)) return false;
  return true;
}
