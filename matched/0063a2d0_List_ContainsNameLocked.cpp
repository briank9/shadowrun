// STATUS: MATCH
// DOES: [Network] Tells whether a session key is registered.
// NAME: Netlib::KeyPairs::Contains
struct CritSec {
  void Enter();
  void Leave();
};

struct NameList {
  char pad_0[0x7c];
  void Find(int* out, int key);
};

struct NameOwner {
  char pad_0[4];
  NameList list;                                       // +0x04
  char pad_80[0x80];                                   // +0x80
  CritSec lock;                                        // +0x100
  bool ContainsNameLocked(int name);
};

// FUNCTION: 0063a2d0
bool NameOwner::ContainsNameLocked(int name) {
  lock.Enter();
  list.Find(&name, name + 0x44);
  lock.Leave();
  if (name == (int)((char*)this + 0x80)) return false;
  return true;
}
