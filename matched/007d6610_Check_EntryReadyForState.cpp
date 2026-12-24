// STATUS: MATCH
// DOES: [Magic] Tells whether the character can use a given magic now.
// NAME: sr::Biped::CanUseMagic
struct Value { int Ready(); };
struct Node {
  char pad[16];
  Value value;
};
struct Range {
  void* owner;
  Node *first, *last;
};
struct Map {
  Range Find(const int&);
};
struct State {
  int Query(int);
};
struct Handle {
  State* Get();
};
struct Owner {
  char pad[0x8ec];
  Map map;
  char pad8ed[0xf90 - 0x8ed];
  Handle handle;
  bool EntryReadyForState(int);
};

// FUNCTION: 007d6610
bool Owner::EntryReadyForState(int state) {
  int key = state;
  Range range = map.Find(key);
  bool ready = range.first != range.last && range.first->value.Ready();
  if (!ready)
    return false;
  State* obj = handle.Get();
  if (obj)
    return obj->Query(state) != 3;
  return state == 4;
}
