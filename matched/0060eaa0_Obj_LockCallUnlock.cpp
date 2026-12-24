// STATUS: MATCH
// DOES: [Physics] Tells whether a shape touches any body: puts it into the physics world for a moment.
// NAME: Havok::World::IsShapeTouching
struct QueryData {
  char pad_0[0xc];
  int result;
};

struct Phantom {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d();
  virtual void Query(QueryData*);
};

struct World {
  void Register(Phantom*);  // 0xaa5950
  void Remove(Phantom*);    // 0xaa4990
};

struct QueryObject {
  int pad_0;
  QueryData data;
  char pad_14[0x118 - 0x14];
  Phantom* phantom;
};

struct Obj {
  char pad_0[0x154];
  World* world;
  bool LockCallUnlock(QueryObject* obj);
};

// FUNCTION: 0060eaa0
bool Obj::LockCallUnlock(QueryObject* obj) {
  world->Register(obj->phantom);
  obj->phantom->Query(&obj->data);
  world->Remove(obj->phantom);
  if (obj->data.result != 0) return true;
  return false;
}
