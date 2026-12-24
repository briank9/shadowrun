// STATUS: MATCH
// DOES: [Objects] Puts an object on a team and sends the change to the other players when needed.
// NAME: sr::ObjectManager::SetEntityAlignment
// sr::ObjectManager::vf02: if (IsOn()) { if (IsSpecial(obj)) QueueApply(new EntityAlignmentChange(obj, b)); else obj->vfEC(Handle(b)); }
struct Handle {
  int value;
  Handle(int v);   // 0x4e8df0 (out of line, returns this)
};

struct GameObj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a();
  virtual void SetAlignment(const Handle& h);   // +0xec
};

struct EntityAlignmentChange {
  static void* operator new(unsigned size);
  static void operator delete(void* p);
  EntityAlignmentChange(GameObj* o, int b);
  char d[0x14];
};

namespace sr {
struct ObjectManager {
  char pad_0[0x10d];
  bool flag;   // +0x10d
  bool IsOn() const { return flag; }
  bool IsSpecial(GameObj* o);
  void QueueApply(EntityAlignmentChange* p);
  void vf02(GameObj* o, int b);
};
}

// FUNCTION: 00726da0
void sr::ObjectManager::vf02(GameObj* o, int b)
{
  if (IsOn()) {
    if (IsSpecial(o)) {
      QueueApply(new EntityAlignmentChange(o, b));
      return;
    }
    o->SetAlignment(Handle(b));
  }
}
