// STATUS: MATCH
// DOES: [AI] Tells whether a note is about the target its owner has now.
// NAME: gaia::Threat::IsOwnersTarget
struct Lookup {
  int GetHandleValue();
};

struct Key {
  int GetValueByWordKey2();
};

struct Target {
  char pad_0[0x84];
  Key key;
};

struct Owner {
  char pad_0[0x14];
  Lookup lookup;
  bool IsCurrentOwner(Target* t);
};

// FUNCTION: 005cfda0
bool Owner::IsCurrentOwner(Target* t) {
  if (t == 0) {
    return false;
  }
  int a = lookup.GetHandleValue();
  int b = t->key.GetValueByWordKey2();
  if (b != a) {
    return false;
  }
  return true;
}
