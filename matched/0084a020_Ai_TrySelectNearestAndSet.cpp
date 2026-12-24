// STATUS: MATCH
// DOES: [AI] Lets a member of a squad give an order for the area when the squad has reached its goal area.
// NAME: sr::srSquad::CallOutOrderAtGoal
// Ai_TrySelectNearestAndSet: if any matching scene objects, walk the list for the first entry, average the
// active points, test the radius and apply the state change to the nearest entry.
struct Vec3 { float x, y, z; };
struct Target { bool TestRadius(const Vec3* p, float r); };    // 0x59fd60
struct Ent { void ApplyStateChange(int a); };                   // 0x772870
struct NodeList;
struct ListIter {
  NodeList* m_list;
  void* m_node;
  void First();                                                 // 0x480c70
  Target* Next();                                               // 0x480de0
  void Done();                                                  // 0x480d20
};
struct Ai {
  virtual void v00();
  int CountMatching(int kind);                                  // 0x849d50
  void AveragePoints(Vec3* out);                                // 0x5a43c0
  Ent* FindNearest(const Vec3* p);                              // 0x849dd0
  NodeList* GetList();                                          // vslot 0x200
  bool TrySelectNearest();
};

// FUNCTION: 0084a020
bool Ai::TrySelectNearest() {
  if (CountMatching(1) > 0) {
    ListIter it;
    it.m_list = ((NodeList* (__thiscall*)(Ai*))(*(void***)this)[0x80])(this);
    it.m_node = 0;
    it.First();
    Target* t = it.Next();
    if (t) {
      it.Done();
      Vec3 c;
      AveragePoints(&c);
      if (t->TestRadius(&c, 0.0f)) {
        Ent* e = FindNearest(&c);
        if (e) {
          e->ApplyStateChange(0);
          return true;
        }
      }
    }
  }
  return false;
}
