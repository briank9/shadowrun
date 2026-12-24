// STATUS: MATCH
// DOES: [Animation] Returns the time in the running close combat strike of the body.
// NAME: sr::srBipedAnimStateEngine::GetStrikeTime
struct Name {
  bool Matches(int id);
};
extern int g_id;
struct Value {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d();
  virtual float Get();
  Name* name;
};
struct Node {
  char pad[0x24];
  int rank;
  char pad_28[0xc];
  int type;
  Value* value;
  Node* Next();
};
struct Container {
  char pad[0x64];
  Node* first;
  bool Wrap_004a4620(bool* matched, float* out);
};

// FUNCTION: 008c5510
bool Container::Wrap_004a4620(bool* matched, float* out) {
  for (Node* n = first; n; n = n->Next()) {
    if (n->type == 0x38 && n->rank < 5) {
      Value* value = n->value;
      *out = value->Get();
      if (value->name->Matches(g_id))
        *matched = true;
      return true;
    }
  }
  return false;
}
