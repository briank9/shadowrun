// STATUS: MATCH
// DOES: [Magic] Lets a mission script act on a magic of the character.
// NAME: sr::Biped::ScriptMagicAction
struct Handler {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void Dispatch(int value);
};
struct IdVal { Handler* Get(); };
struct Node {
  char pad_0[0x10];
  IdVal id;
};
struct IntMap;
struct Lookup {
  IntMap* map;
  Node* current;
  Node* end;
};
struct IntMap { Lookup MakeLookup(const int& key); };

struct Owner {
  char pad_0[0x8ec];
  IntMap map;

  Handler* GetHandler(int key) {
    Lookup lookup = map.MakeLookup(key);
    if (lookup.current != lookup.end)
      return lookup.current->id.Get();
    return 0;
  }

  void DispatchIfFound(int key, int value);
};

// FUNCTION: 007d8810
void Owner::DispatchIfFound(int key, int value) {
  Handler* h = GetHandler(key);
  if (h) h->Dispatch(value);
}
